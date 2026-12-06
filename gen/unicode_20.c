#include "funcs_unicode.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_EC8E7C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC8E7C;
L_EC8D56:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_EC8F7E;
    goto L_EC8D62;
L_EC8D62:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC9385u)); goto L_dispatch; }
L_EC8D69:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8D77;
    goto L_EC8D71;
L_EC8D71:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_EC8D73:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_EC8D56;
L_EC8D77:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_EC8D8D;
    goto L_EC8D88;
L_EC8D88:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_EC8D8A:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8D8D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_EC8DB2;
    goto L_EC8D95;
L_EC8D95:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8DA6;
    goto L_EC8D99;
L_EC8D99:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_EC8F1E;
    goto L_EC8DA2;
L_EC8DA2:
    ecx = (uint32_t)(esi);
    goto L_EC8D56;
L_EC8DA6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_EC8D56;
L_EC8DB2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8DBB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8D71;
    goto L_EC8DC6;
L_EC8DC6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_EC8DDB;
    goto L_EC8DD7;
L_EC8DD7:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8DDB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8DDF;
L_EC8DDF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8DE3;
L_EC8DE3:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8DA2;
    goto L_EC8DE7;
L_EC8DE7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC8F1E;
    goto L_EC8DEF;
L_EC8DEF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC8DFD;
    goto L_EC8DF3;
L_EC8DF3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8F1E;
    goto L_EC8DFD;
L_EC8DFD:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8E01:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8E06:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8D71;
    goto L_EC8E12;
L_EC8E12:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_EC8D88;
    goto L_EC8E27;
L_EC8E27:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8DA2;
    goto L_EC8E2F;
L_EC8E2F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_EC8F47;
L_EC8E37:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_EC8E56;
L_EC8E3C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8E5A;
    goto L_EC8E40;
L_EC8E40:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_EC8E50;
    goto L_EC8E46;
L_EC8E46:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_EC8E53;
L_EC8E50:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8E53:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8E56:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8E3C;
    goto L_EC8E5A;
L_EC8E5A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_EC8DD7;
    goto L_EC8E6F;
L_EC8E6F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8E73;
L_EC8E73:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8E77;
L_EC8E77:
    goto L_EC8DE7;
L_EC8E7C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_EC8EAE;
    goto L_EC8E88;
L_EC8E88:
    goto L_EC8E90;
L_EC8E8A:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8E90:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8E8A;
    goto L_EC8E94;
L_EC8E94:
    goto L_EC8EAE;
L_EC8E96:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8E6F;
    goto L_EC8E9A;
L_EC8E9A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_EC8EAB;
    goto L_EC8EA0;
L_EC8EA0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8EAB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8EAE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8E96;
    goto L_EC8EB2;
L_EC8EB2:
    goto L_EC8E6F;
L_EC8EB4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8E2F;
    goto L_EC8EC1;
L_EC8EC1:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D73;
L_EC8EC8:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8EDD;
    goto L_EC8ED6;
L_EC8ED6:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D73;
L_EC8EDD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_EC8F05;
    goto L_EC8EE5;
L_EC8EE5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8EF9;
    goto L_EC8EE9;
L_EC8EE9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_EC8EEC:
    if (!f.zf) goto L_EC8E2F;
    goto L_EC8EF2;
L_EC8EF2:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8EF9:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8F05:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8F0C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_EC8F14;
L_EC8F11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8F14:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8F11;
    goto L_EC8F18;
L_EC8F18:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8ED6;
    goto L_EC8F1E;
L_EC8F1E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_EC8F47;
L_EC8F21:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8ED6;
    goto L_EC8F29;
L_EC8F29:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_EC8EEC;
L_EC8F2D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_EC8F7A;
    goto L_EC8F33;
L_EC8F33:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_EC8F05;
    goto L_EC8F41;
L_EC8F41:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8EF9;
    goto L_EC8F45;
L_EC8F45:
    edx = (uint32_t)(ecx);
L_EC8F47:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_EC932E;
    goto L_EC8F56;
L_EC8F56:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_EC8F6E;
    goto L_EC8F5E;
L_EC8F5E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_EC8F67;
    goto L_EC8F64;
L_EC8F64:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_EC8F67:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_EC8F6E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_EC9355;
    goto L_EC8F78;
L_EC8F78:
    goto L_EC8FD3;
L_EC8F7A:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_EC8F7E:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_EC8D56;
    goto L_EC8F87;
L_EC8F87:
    goto L_EC8F47;
L_EC8F89:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_EC8FA9;
L_EC8F90:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FB4;
    goto L_EC8F94;
L_EC8F94:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FAF;
    goto L_EC8FA6;
L_EC8FA6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FA9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8F90;
    goto L_EC8FAD;
L_EC8FAD:
    goto L_EC8FB4;
L_EC8FAF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_EC8FB4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_EC8FC4;
L_EC8FB9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8F1E;
    goto L_EC8FC1;
L_EC8FC1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FC4:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8FB9;
    goto L_EC8FC8;
L_EC8FC8:
    goto L_EC8F1E;
L_EC8FCD:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8FD3:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_EC8FCD;
    goto L_EC8FD9;
L_EC8FD9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC8FE9u; SPILL(); f_ECA2DD(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_EC8FF8;
    goto L_EC8FF6;
L_EC8FF6:
    eax = (uint32_t)(neg32(eax, &f));
L_EC8FF8:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_EC9003;
    goto L_EC9000;
L_EC9000:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_EC9003:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_EC900B;
    goto L_EC9008;
L_EC9008:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_EC900B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9337;
    goto L_EC9016;
L_EC9016:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_EC934E;
    goto L_EC9021;
L_EC9021:
    ecx = (uint32_t)((uint32_t)0xECEE98u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9034;
L_EC9034:
    if ((f.sf == f.of)) goto L_EC9043;
    goto L_EC9036;
L_EC9036:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xECEFF8u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_EC9043:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_EC904E;
    goto L_EC9048;
L_EC9048:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_EC904E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9057;
L_EC9057:
    goto L_EC905E;
L_EC9059:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_EC905E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC9312;
    goto L_EC9076;
L_EC9076:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC9094;
    goto L_EC9086;
L_EC9086:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_EC9094:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90D4;
L_EC90D4:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90DD;
L_EC90DD:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_EC92F4;
    goto L_EC90EB;
L_EC90EB:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_EC9102;
    goto L_EC90F5;
L_EC90F5:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_EC930F;
L_EC9102:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9109;
L_EC9109:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9113;
L_EC9113:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9118;
L_EC9118:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC911D;
L_EC911D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_EC9312;
L_EC9128:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC912D;
L_EC912D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9137;
L_EC9137:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC913C;
L_EC913C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9140;
L_EC9140:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_EC9312;
L_EC914E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_EC915B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC91BC;
    goto L_EC916A;
L_EC916A:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_EC9177:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_EC9198;
    goto L_EC9194;
L_EC9194:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_EC919F;
    goto L_EC9198;
L_EC9198:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_EC919F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_EC91AB;
    goto L_EC91A8;
L_EC91A8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_EC91AB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9177;
    goto L_EC91BC;
L_EC91BC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC915B;
    goto L_EC91CB;
L_EC91CB:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC920D;
    goto L_EC91D6;
L_EC91D6:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_EC9208;
    goto L_EC91DD;
L_EC91DD:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC91D6;
    goto L_EC9208;
L_EC9208:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC925A;
    goto L_EC920D;
L_EC920D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_EC925A;
    goto L_EC9218;
L_EC9218:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_EC9221:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_EC922A;
    goto L_EC9227;
L_EC9227:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC922A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_EC9221;
    goto L_EC9250;
L_EC9250:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_EC925A;
    goto L_EC9255;
L_EC9255:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_EC925A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_EC9276;
    goto L_EC9265;
L_EC9265:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_EC92AA;
    goto L_EC9276;
L_EC9276:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A7;
    goto L_EC927C;
L_EC927C:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A2;
    goto L_EC9286;
L_EC9286:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_EC929C;
    goto L_EC9295;
L_EC9295:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_EC92AA;
L_EC929C:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_EC92AA;
L_EC92A2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_EC92AA;
L_EC92A7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_EC92AA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC92D7;
    goto L_EC92B4;
L_EC92B4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_EC9312;
L_EC92D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_EC9312;
L_EC92F4:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_EC930F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_EC9312:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_EC9059;
    goto L_EC931C;
L_EC931C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_EC935D;
L_EC932E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_EC9355;
L_EC9337:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_EC935D;
L_EC934E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_EC9355:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_EC935D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xEC9380u; SPILL(); f_EC1D4E(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC8D56u: goto L_EC8D56; case 0xEC8D62u: goto L_EC8D62; case 0xEC8D69u: goto L_EC8D69; case 0xEC8D71u: goto L_EC8D71; case 0xEC8D73u: goto L_EC8D73; case 0xEC8D77u: goto L_EC8D77; case 0xEC8D88u: goto L_EC8D88; case 0xEC8D8Au: goto L_EC8D8A; case 0xEC8D8Du: goto L_EC8D8D; case 0xEC8D95u: goto L_EC8D95; case 0xEC8D99u: goto L_EC8D99; case 0xEC8DA2u: goto L_EC8DA2; case 0xEC8DA6u: goto L_EC8DA6; case 0xEC8DB2u: goto L_EC8DB2; case 0xEC8DBBu: goto L_EC8DBB; case 0xEC8DC6u: goto L_EC8DC6; case 0xEC8DD7u: goto L_EC8DD7; case 0xEC8DDBu: goto L_EC8DDB; case 0xEC8DDFu: goto L_EC8DDF; case 0xEC8DE3u: goto L_EC8DE3; case 0xEC8DE7u: goto L_EC8DE7; case 0xEC8DEFu: goto L_EC8DEF; case 0xEC8DF3u: goto L_EC8DF3; case 0xEC8DFDu: goto L_EC8DFD; case 0xEC8E01u: goto L_EC8E01; case 0xEC8E06u: goto L_EC8E06; case 0xEC8E12u: goto L_EC8E12; case 0xEC8E27u: goto L_EC8E27; case 0xEC8E2Fu: goto L_EC8E2F; case 0xEC8E37u: goto L_EC8E37; case 0xEC8E3Cu: goto L_EC8E3C; case 0xEC8E40u: goto L_EC8E40; case 0xEC8E46u: goto L_EC8E46; case 0xEC8E50u: goto L_EC8E50; case 0xEC8E53u: goto L_EC8E53; case 0xEC8E56u: goto L_EC8E56; case 0xEC8E5Au: goto L_EC8E5A; case 0xEC8E6Fu: goto L_EC8E6F; case 0xEC8E73u: goto L_EC8E73; case 0xEC8E77u: goto L_EC8E77; case 0xEC8E7Cu: goto L_EC8E7C; case 0xEC8E88u: goto L_EC8E88; case 0xEC8E8Au: goto L_EC8E8A; case 0xEC8E90u: goto L_EC8E90; case 0xEC8E94u: goto L_EC8E94; case 0xEC8E96u: goto L_EC8E96; case 0xEC8E9Au: goto L_EC8E9A; case 0xEC8EA0u: goto L_EC8EA0; case 0xEC8EABu: goto L_EC8EAB; case 0xEC8EAEu: goto L_EC8EAE; case 0xEC8EB2u: goto L_EC8EB2; case 0xEC8EB4u: goto L_EC8EB4; case 0xEC8EC1u: goto L_EC8EC1; case 0xEC8EC8u: goto L_EC8EC8; case 0xEC8ED6u: goto L_EC8ED6; case 0xEC8EDDu: goto L_EC8EDD; case 0xEC8EE5u: goto L_EC8EE5; case 0xEC8EE9u: goto L_EC8EE9; case 0xEC8EECu: goto L_EC8EEC; case 0xEC8EF2u: goto L_EC8EF2; case 0xEC8EF9u: goto L_EC8EF9; case 0xEC8F05u: goto L_EC8F05; case 0xEC8F0Cu: goto L_EC8F0C; case 0xEC8F11u: goto L_EC8F11; case 0xEC8F14u: goto L_EC8F14; case 0xEC8F18u: goto L_EC8F18; case 0xEC8F1Eu: goto L_EC8F1E; case 0xEC8F21u: goto L_EC8F21; case 0xEC8F29u: goto L_EC8F29; case 0xEC8F2Du: goto L_EC8F2D; case 0xEC8F33u: goto L_EC8F33; case 0xEC8F41u: goto L_EC8F41; case 0xEC8F45u: goto L_EC8F45; case 0xEC8F47u: goto L_EC8F47; case 0xEC8F56u: goto L_EC8F56; case 0xEC8F5Eu: goto L_EC8F5E; case 0xEC8F64u: goto L_EC8F64; case 0xEC8F67u: goto L_EC8F67; case 0xEC8F6Eu: goto L_EC8F6E; case 0xEC8F78u: goto L_EC8F78; case 0xEC8F7Au: goto L_EC8F7A; case 0xEC8F7Eu: goto L_EC8F7E; case 0xEC8F87u: goto L_EC8F87; case 0xEC8F89u: goto L_EC8F89; case 0xEC8F90u: goto L_EC8F90; case 0xEC8F94u: goto L_EC8F94; case 0xEC8FA6u: goto L_EC8FA6; case 0xEC8FA9u: goto L_EC8FA9; case 0xEC8FADu: goto L_EC8FAD; case 0xEC8FAFu: goto L_EC8FAF; case 0xEC8FB4u: goto L_EC8FB4; case 0xEC8FB9u: goto L_EC8FB9; case 0xEC8FC1u: goto L_EC8FC1; case 0xEC8FC4u: goto L_EC8FC4; case 0xEC8FC8u: goto L_EC8FC8; case 0xEC8FCDu: goto L_EC8FCD; case 0xEC8FD3u: goto L_EC8FD3; case 0xEC8FD9u: goto L_EC8FD9; case 0xEC8FF6u: goto L_EC8FF6; case 0xEC8FF8u: goto L_EC8FF8; case 0xEC9000u: goto L_EC9000; case 0xEC9003u: goto L_EC9003; case 0xEC9008u: goto L_EC9008; case 0xEC900Bu: goto L_EC900B; case 0xEC9016u: goto L_EC9016; case 0xEC9021u: goto L_EC9021; case 0xEC9034u: goto L_EC9034; case 0xEC9036u: goto L_EC9036; case 0xEC9043u: goto L_EC9043; case 0xEC9048u: goto L_EC9048; case 0xEC904Eu: goto L_EC904E; case 0xEC9057u: goto L_EC9057; case 0xEC9059u: goto L_EC9059; case 0xEC905Eu: goto L_EC905E; case 0xEC9076u: goto L_EC9076; case 0xEC9086u: goto L_EC9086; case 0xEC9094u: goto L_EC9094; case 0xEC90D4u: goto L_EC90D4; case 0xEC90DDu: goto L_EC90DD; case 0xEC90EBu: goto L_EC90EB; case 0xEC90F5u: goto L_EC90F5; case 0xEC9102u: goto L_EC9102; case 0xEC9109u: goto L_EC9109; case 0xEC9113u: goto L_EC9113; case 0xEC9118u: goto L_EC9118; case 0xEC911Du: goto L_EC911D; case 0xEC9128u: goto L_EC9128; case 0xEC912Du: goto L_EC912D; case 0xEC9137u: goto L_EC9137; case 0xEC913Cu: goto L_EC913C; case 0xEC9140u: goto L_EC9140; case 0xEC914Eu: goto L_EC914E; case 0xEC915Bu: goto L_EC915B; case 0xEC916Au: goto L_EC916A; case 0xEC9177u: goto L_EC9177; case 0xEC9194u: goto L_EC9194; case 0xEC9198u: goto L_EC9198; case 0xEC919Fu: goto L_EC919F; case 0xEC91A8u: goto L_EC91A8; case 0xEC91ABu: goto L_EC91AB; case 0xEC91BCu: goto L_EC91BC; case 0xEC91CBu: goto L_EC91CB; case 0xEC91D6u: goto L_EC91D6; case 0xEC91DDu: goto L_EC91DD; case 0xEC9208u: goto L_EC9208; case 0xEC920Du: goto L_EC920D; case 0xEC9218u: goto L_EC9218; case 0xEC9221u: goto L_EC9221; case 0xEC9227u: goto L_EC9227; case 0xEC922Au: goto L_EC922A; case 0xEC9250u: goto L_EC9250; case 0xEC9255u: goto L_EC9255; case 0xEC925Au: goto L_EC925A; case 0xEC9265u: goto L_EC9265; case 0xEC9276u: goto L_EC9276; case 0xEC927Cu: goto L_EC927C; case 0xEC9286u: goto L_EC9286; case 0xEC9295u: goto L_EC9295; case 0xEC929Cu: goto L_EC929C; case 0xEC92A2u: goto L_EC92A2; case 0xEC92A7u: goto L_EC92A7; case 0xEC92AAu: goto L_EC92AA; case 0xEC92B4u: goto L_EC92B4; case 0xEC92D7u: goto L_EC92D7; case 0xEC92F4u: goto L_EC92F4; case 0xEC930Fu: goto L_EC930F; case 0xEC9312u: goto L_EC9312; case 0xEC931Cu: goto L_EC931C; case 0xEC932Eu: goto L_EC932E; case 0xEC9337u: goto L_EC9337; case 0xEC934Eu: goto L_EC934E; case 0xEC9355u: goto L_EC9355; case 0xEC935Du: goto L_EC935D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC8EB4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC8EB4;
L_EC8D56:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_EC8F7E;
    goto L_EC8D62;
L_EC8D62:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC9385u)); goto L_dispatch; }
L_EC8D69:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8D77;
    goto L_EC8D71;
L_EC8D71:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_EC8D73:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_EC8D56;
L_EC8D77:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_EC8D8D;
    goto L_EC8D88;
L_EC8D88:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_EC8D8A:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8D8D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_EC8DB2;
    goto L_EC8D95;
L_EC8D95:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8DA6;
    goto L_EC8D99;
L_EC8D99:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_EC8F1E;
    goto L_EC8DA2;
L_EC8DA2:
    ecx = (uint32_t)(esi);
    goto L_EC8D56;
L_EC8DA6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_EC8D56;
L_EC8DB2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8DBB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8D71;
    goto L_EC8DC6;
L_EC8DC6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_EC8DDB;
    goto L_EC8DD7;
L_EC8DD7:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8DDB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8DDF;
L_EC8DDF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8DE3;
L_EC8DE3:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8DA2;
    goto L_EC8DE7;
L_EC8DE7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC8F1E;
    goto L_EC8DEF;
L_EC8DEF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC8DFD;
    goto L_EC8DF3;
L_EC8DF3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8F1E;
    goto L_EC8DFD;
L_EC8DFD:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8E01:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8E06:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8D71;
    goto L_EC8E12;
L_EC8E12:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_EC8D88;
    goto L_EC8E27;
L_EC8E27:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8DA2;
    goto L_EC8E2F;
L_EC8E2F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_EC8F47;
L_EC8E37:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_EC8E56;
L_EC8E3C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8E5A;
    goto L_EC8E40;
L_EC8E40:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_EC8E50;
    goto L_EC8E46;
L_EC8E46:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_EC8E53;
L_EC8E50:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8E53:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8E56:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8E3C;
    goto L_EC8E5A;
L_EC8E5A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_EC8DD7;
    goto L_EC8E6F;
L_EC8E6F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8E73;
L_EC8E73:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8E77;
L_EC8E77:
    goto L_EC8DE7;
L_EC8E7C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_EC8EAE;
    goto L_EC8E88;
L_EC8E88:
    goto L_EC8E90;
L_EC8E8A:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8E90:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8E8A;
    goto L_EC8E94;
L_EC8E94:
    goto L_EC8EAE;
L_EC8E96:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8E6F;
    goto L_EC8E9A;
L_EC8E9A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_EC8EAB;
    goto L_EC8EA0;
L_EC8EA0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8EAB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8EAE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8E96;
    goto L_EC8EB2;
L_EC8EB2:
    goto L_EC8E6F;
L_EC8EB4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8E2F;
    goto L_EC8EC1;
L_EC8EC1:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D73;
L_EC8EC8:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8EDD;
    goto L_EC8ED6;
L_EC8ED6:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D73;
L_EC8EDD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_EC8F05;
    goto L_EC8EE5;
L_EC8EE5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8EF9;
    goto L_EC8EE9;
L_EC8EE9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_EC8EEC:
    if (!f.zf) goto L_EC8E2F;
    goto L_EC8EF2;
L_EC8EF2:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8EF9:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8F05:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8F0C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_EC8F14;
L_EC8F11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8F14:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8F11;
    goto L_EC8F18;
L_EC8F18:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8ED6;
    goto L_EC8F1E;
L_EC8F1E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_EC8F47;
L_EC8F21:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8ED6;
    goto L_EC8F29;
L_EC8F29:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_EC8EEC;
L_EC8F2D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_EC8F7A;
    goto L_EC8F33;
L_EC8F33:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_EC8F05;
    goto L_EC8F41;
L_EC8F41:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8EF9;
    goto L_EC8F45;
L_EC8F45:
    edx = (uint32_t)(ecx);
L_EC8F47:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_EC932E;
    goto L_EC8F56;
L_EC8F56:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_EC8F6E;
    goto L_EC8F5E;
L_EC8F5E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_EC8F67;
    goto L_EC8F64;
L_EC8F64:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_EC8F67:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_EC8F6E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_EC9355;
    goto L_EC8F78;
L_EC8F78:
    goto L_EC8FD3;
L_EC8F7A:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_EC8F7E:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_EC8D56;
    goto L_EC8F87;
L_EC8F87:
    goto L_EC8F47;
L_EC8F89:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_EC8FA9;
L_EC8F90:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FB4;
    goto L_EC8F94;
L_EC8F94:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FAF;
    goto L_EC8FA6;
L_EC8FA6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FA9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8F90;
    goto L_EC8FAD;
L_EC8FAD:
    goto L_EC8FB4;
L_EC8FAF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_EC8FB4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_EC8FC4;
L_EC8FB9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8F1E;
    goto L_EC8FC1;
L_EC8FC1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FC4:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8FB9;
    goto L_EC8FC8;
L_EC8FC8:
    goto L_EC8F1E;
L_EC8FCD:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8FD3:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_EC8FCD;
    goto L_EC8FD9;
L_EC8FD9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC8FE9u; SPILL(); f_ECA2DD(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_EC8FF8;
    goto L_EC8FF6;
L_EC8FF6:
    eax = (uint32_t)(neg32(eax, &f));
L_EC8FF8:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_EC9003;
    goto L_EC9000;
L_EC9000:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_EC9003:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_EC900B;
    goto L_EC9008;
L_EC9008:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_EC900B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9337;
    goto L_EC9016;
L_EC9016:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_EC934E;
    goto L_EC9021;
L_EC9021:
    ecx = (uint32_t)((uint32_t)0xECEE98u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9034;
L_EC9034:
    if ((f.sf == f.of)) goto L_EC9043;
    goto L_EC9036;
L_EC9036:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xECEFF8u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_EC9043:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_EC904E;
    goto L_EC9048;
L_EC9048:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_EC904E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9057;
L_EC9057:
    goto L_EC905E;
L_EC9059:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_EC905E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC9312;
    goto L_EC9076;
L_EC9076:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC9094;
    goto L_EC9086;
L_EC9086:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_EC9094:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90D4;
L_EC90D4:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90DD;
L_EC90DD:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_EC92F4;
    goto L_EC90EB;
L_EC90EB:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_EC9102;
    goto L_EC90F5;
L_EC90F5:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_EC930F;
L_EC9102:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9109;
L_EC9109:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9113;
L_EC9113:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9118;
L_EC9118:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC911D;
L_EC911D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_EC9312;
L_EC9128:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC912D;
L_EC912D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9137;
L_EC9137:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC913C;
L_EC913C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9140;
L_EC9140:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_EC9312;
L_EC914E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_EC915B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC91BC;
    goto L_EC916A;
L_EC916A:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_EC9177:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_EC9198;
    goto L_EC9194;
L_EC9194:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_EC919F;
    goto L_EC9198;
L_EC9198:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_EC919F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_EC91AB;
    goto L_EC91A8;
L_EC91A8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_EC91AB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9177;
    goto L_EC91BC;
L_EC91BC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC915B;
    goto L_EC91CB;
L_EC91CB:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC920D;
    goto L_EC91D6;
L_EC91D6:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_EC9208;
    goto L_EC91DD;
L_EC91DD:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC91D6;
    goto L_EC9208;
L_EC9208:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC925A;
    goto L_EC920D;
L_EC920D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_EC925A;
    goto L_EC9218;
L_EC9218:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_EC9221:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_EC922A;
    goto L_EC9227;
L_EC9227:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC922A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_EC9221;
    goto L_EC9250;
L_EC9250:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_EC925A;
    goto L_EC9255;
L_EC9255:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_EC925A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_EC9276;
    goto L_EC9265;
L_EC9265:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_EC92AA;
    goto L_EC9276;
L_EC9276:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A7;
    goto L_EC927C;
L_EC927C:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A2;
    goto L_EC9286;
L_EC9286:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_EC929C;
    goto L_EC9295;
L_EC9295:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_EC92AA;
L_EC929C:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_EC92AA;
L_EC92A2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_EC92AA;
L_EC92A7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_EC92AA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC92D7;
    goto L_EC92B4;
L_EC92B4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_EC9312;
L_EC92D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_EC9312;
L_EC92F4:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_EC930F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_EC9312:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_EC9059;
    goto L_EC931C;
L_EC931C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_EC935D;
L_EC932E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_EC9355;
L_EC9337:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_EC935D;
L_EC934E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_EC9355:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_EC935D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xEC9380u; SPILL(); f_EC1D4E(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC8D56u: goto L_EC8D56; case 0xEC8D62u: goto L_EC8D62; case 0xEC8D69u: goto L_EC8D69; case 0xEC8D71u: goto L_EC8D71; case 0xEC8D73u: goto L_EC8D73; case 0xEC8D77u: goto L_EC8D77; case 0xEC8D88u: goto L_EC8D88; case 0xEC8D8Au: goto L_EC8D8A; case 0xEC8D8Du: goto L_EC8D8D; case 0xEC8D95u: goto L_EC8D95; case 0xEC8D99u: goto L_EC8D99; case 0xEC8DA2u: goto L_EC8DA2; case 0xEC8DA6u: goto L_EC8DA6; case 0xEC8DB2u: goto L_EC8DB2; case 0xEC8DBBu: goto L_EC8DBB; case 0xEC8DC6u: goto L_EC8DC6; case 0xEC8DD7u: goto L_EC8DD7; case 0xEC8DDBu: goto L_EC8DDB; case 0xEC8DDFu: goto L_EC8DDF; case 0xEC8DE3u: goto L_EC8DE3; case 0xEC8DE7u: goto L_EC8DE7; case 0xEC8DEFu: goto L_EC8DEF; case 0xEC8DF3u: goto L_EC8DF3; case 0xEC8DFDu: goto L_EC8DFD; case 0xEC8E01u: goto L_EC8E01; case 0xEC8E06u: goto L_EC8E06; case 0xEC8E12u: goto L_EC8E12; case 0xEC8E27u: goto L_EC8E27; case 0xEC8E2Fu: goto L_EC8E2F; case 0xEC8E37u: goto L_EC8E37; case 0xEC8E3Cu: goto L_EC8E3C; case 0xEC8E40u: goto L_EC8E40; case 0xEC8E46u: goto L_EC8E46; case 0xEC8E50u: goto L_EC8E50; case 0xEC8E53u: goto L_EC8E53; case 0xEC8E56u: goto L_EC8E56; case 0xEC8E5Au: goto L_EC8E5A; case 0xEC8E6Fu: goto L_EC8E6F; case 0xEC8E73u: goto L_EC8E73; case 0xEC8E77u: goto L_EC8E77; case 0xEC8E7Cu: goto L_EC8E7C; case 0xEC8E88u: goto L_EC8E88; case 0xEC8E8Au: goto L_EC8E8A; case 0xEC8E90u: goto L_EC8E90; case 0xEC8E94u: goto L_EC8E94; case 0xEC8E96u: goto L_EC8E96; case 0xEC8E9Au: goto L_EC8E9A; case 0xEC8EA0u: goto L_EC8EA0; case 0xEC8EABu: goto L_EC8EAB; case 0xEC8EAEu: goto L_EC8EAE; case 0xEC8EB2u: goto L_EC8EB2; case 0xEC8EB4u: goto L_EC8EB4; case 0xEC8EC1u: goto L_EC8EC1; case 0xEC8EC8u: goto L_EC8EC8; case 0xEC8ED6u: goto L_EC8ED6; case 0xEC8EDDu: goto L_EC8EDD; case 0xEC8EE5u: goto L_EC8EE5; case 0xEC8EE9u: goto L_EC8EE9; case 0xEC8EECu: goto L_EC8EEC; case 0xEC8EF2u: goto L_EC8EF2; case 0xEC8EF9u: goto L_EC8EF9; case 0xEC8F05u: goto L_EC8F05; case 0xEC8F0Cu: goto L_EC8F0C; case 0xEC8F11u: goto L_EC8F11; case 0xEC8F14u: goto L_EC8F14; case 0xEC8F18u: goto L_EC8F18; case 0xEC8F1Eu: goto L_EC8F1E; case 0xEC8F21u: goto L_EC8F21; case 0xEC8F29u: goto L_EC8F29; case 0xEC8F2Du: goto L_EC8F2D; case 0xEC8F33u: goto L_EC8F33; case 0xEC8F41u: goto L_EC8F41; case 0xEC8F45u: goto L_EC8F45; case 0xEC8F47u: goto L_EC8F47; case 0xEC8F56u: goto L_EC8F56; case 0xEC8F5Eu: goto L_EC8F5E; case 0xEC8F64u: goto L_EC8F64; case 0xEC8F67u: goto L_EC8F67; case 0xEC8F6Eu: goto L_EC8F6E; case 0xEC8F78u: goto L_EC8F78; case 0xEC8F7Au: goto L_EC8F7A; case 0xEC8F7Eu: goto L_EC8F7E; case 0xEC8F87u: goto L_EC8F87; case 0xEC8F89u: goto L_EC8F89; case 0xEC8F90u: goto L_EC8F90; case 0xEC8F94u: goto L_EC8F94; case 0xEC8FA6u: goto L_EC8FA6; case 0xEC8FA9u: goto L_EC8FA9; case 0xEC8FADu: goto L_EC8FAD; case 0xEC8FAFu: goto L_EC8FAF; case 0xEC8FB4u: goto L_EC8FB4; case 0xEC8FB9u: goto L_EC8FB9; case 0xEC8FC1u: goto L_EC8FC1; case 0xEC8FC4u: goto L_EC8FC4; case 0xEC8FC8u: goto L_EC8FC8; case 0xEC8FCDu: goto L_EC8FCD; case 0xEC8FD3u: goto L_EC8FD3; case 0xEC8FD9u: goto L_EC8FD9; case 0xEC8FF6u: goto L_EC8FF6; case 0xEC8FF8u: goto L_EC8FF8; case 0xEC9000u: goto L_EC9000; case 0xEC9003u: goto L_EC9003; case 0xEC9008u: goto L_EC9008; case 0xEC900Bu: goto L_EC900B; case 0xEC9016u: goto L_EC9016; case 0xEC9021u: goto L_EC9021; case 0xEC9034u: goto L_EC9034; case 0xEC9036u: goto L_EC9036; case 0xEC9043u: goto L_EC9043; case 0xEC9048u: goto L_EC9048; case 0xEC904Eu: goto L_EC904E; case 0xEC9057u: goto L_EC9057; case 0xEC9059u: goto L_EC9059; case 0xEC905Eu: goto L_EC905E; case 0xEC9076u: goto L_EC9076; case 0xEC9086u: goto L_EC9086; case 0xEC9094u: goto L_EC9094; case 0xEC90D4u: goto L_EC90D4; case 0xEC90DDu: goto L_EC90DD; case 0xEC90EBu: goto L_EC90EB; case 0xEC90F5u: goto L_EC90F5; case 0xEC9102u: goto L_EC9102; case 0xEC9109u: goto L_EC9109; case 0xEC9113u: goto L_EC9113; case 0xEC9118u: goto L_EC9118; case 0xEC911Du: goto L_EC911D; case 0xEC9128u: goto L_EC9128; case 0xEC912Du: goto L_EC912D; case 0xEC9137u: goto L_EC9137; case 0xEC913Cu: goto L_EC913C; case 0xEC9140u: goto L_EC9140; case 0xEC914Eu: goto L_EC914E; case 0xEC915Bu: goto L_EC915B; case 0xEC916Au: goto L_EC916A; case 0xEC9177u: goto L_EC9177; case 0xEC9194u: goto L_EC9194; case 0xEC9198u: goto L_EC9198; case 0xEC919Fu: goto L_EC919F; case 0xEC91A8u: goto L_EC91A8; case 0xEC91ABu: goto L_EC91AB; case 0xEC91BCu: goto L_EC91BC; case 0xEC91CBu: goto L_EC91CB; case 0xEC91D6u: goto L_EC91D6; case 0xEC91DDu: goto L_EC91DD; case 0xEC9208u: goto L_EC9208; case 0xEC920Du: goto L_EC920D; case 0xEC9218u: goto L_EC9218; case 0xEC9221u: goto L_EC9221; case 0xEC9227u: goto L_EC9227; case 0xEC922Au: goto L_EC922A; case 0xEC9250u: goto L_EC9250; case 0xEC9255u: goto L_EC9255; case 0xEC925Au: goto L_EC925A; case 0xEC9265u: goto L_EC9265; case 0xEC9276u: goto L_EC9276; case 0xEC927Cu: goto L_EC927C; case 0xEC9286u: goto L_EC9286; case 0xEC9295u: goto L_EC9295; case 0xEC929Cu: goto L_EC929C; case 0xEC92A2u: goto L_EC92A2; case 0xEC92A7u: goto L_EC92A7; case 0xEC92AAu: goto L_EC92AA; case 0xEC92B4u: goto L_EC92B4; case 0xEC92D7u: goto L_EC92D7; case 0xEC92F4u: goto L_EC92F4; case 0xEC930Fu: goto L_EC930F; case 0xEC9312u: goto L_EC9312; case 0xEC931Cu: goto L_EC931C; case 0xEC932Eu: goto L_EC932E; case 0xEC9337u: goto L_EC9337; case 0xEC934Eu: goto L_EC934E; case 0xEC9355u: goto L_EC9355; case 0xEC935Du: goto L_EC935D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC8EC8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC8EC8;
L_EC8D56:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_EC8F7E;
    goto L_EC8D62;
L_EC8D62:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC9385u)); goto L_dispatch; }
L_EC8D69:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8D77;
    goto L_EC8D71;
L_EC8D71:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_EC8D73:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_EC8D56;
L_EC8D77:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_EC8D8D;
    goto L_EC8D88;
L_EC8D88:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_EC8D8A:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8D8D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_EC8DB2;
    goto L_EC8D95;
L_EC8D95:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8DA6;
    goto L_EC8D99;
L_EC8D99:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_EC8F1E;
    goto L_EC8DA2;
L_EC8DA2:
    ecx = (uint32_t)(esi);
    goto L_EC8D56;
L_EC8DA6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_EC8D56;
L_EC8DB2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8DBB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8D71;
    goto L_EC8DC6;
L_EC8DC6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_EC8DDB;
    goto L_EC8DD7;
L_EC8DD7:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8DDB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8DDF;
L_EC8DDF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8DE3;
L_EC8DE3:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8DA2;
    goto L_EC8DE7;
L_EC8DE7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC8F1E;
    goto L_EC8DEF;
L_EC8DEF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC8DFD;
    goto L_EC8DF3;
L_EC8DF3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8F1E;
    goto L_EC8DFD;
L_EC8DFD:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8E01:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8E06:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8D71;
    goto L_EC8E12;
L_EC8E12:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_EC8D88;
    goto L_EC8E27;
L_EC8E27:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8DA2;
    goto L_EC8E2F;
L_EC8E2F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_EC8F47;
L_EC8E37:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_EC8E56;
L_EC8E3C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8E5A;
    goto L_EC8E40;
L_EC8E40:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_EC8E50;
    goto L_EC8E46;
L_EC8E46:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_EC8E53;
L_EC8E50:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8E53:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8E56:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8E3C;
    goto L_EC8E5A;
L_EC8E5A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_EC8DD7;
    goto L_EC8E6F;
L_EC8E6F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8E73;
L_EC8E73:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8E77;
L_EC8E77:
    goto L_EC8DE7;
L_EC8E7C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_EC8EAE;
    goto L_EC8E88;
L_EC8E88:
    goto L_EC8E90;
L_EC8E8A:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8E90:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8E8A;
    goto L_EC8E94;
L_EC8E94:
    goto L_EC8EAE;
L_EC8E96:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8E6F;
    goto L_EC8E9A;
L_EC8E9A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_EC8EAB;
    goto L_EC8EA0;
L_EC8EA0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8EAB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8EAE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8E96;
    goto L_EC8EB2;
L_EC8EB2:
    goto L_EC8E6F;
L_EC8EB4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8E2F;
    goto L_EC8EC1;
L_EC8EC1:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D73;
L_EC8EC8:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8EDD;
    goto L_EC8ED6;
L_EC8ED6:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D73;
L_EC8EDD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_EC8F05;
    goto L_EC8EE5;
L_EC8EE5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8EF9;
    goto L_EC8EE9;
L_EC8EE9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_EC8EEC:
    if (!f.zf) goto L_EC8E2F;
    goto L_EC8EF2;
L_EC8EF2:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8EF9:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8F05:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8F0C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_EC8F14;
L_EC8F11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8F14:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8F11;
    goto L_EC8F18;
L_EC8F18:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8ED6;
    goto L_EC8F1E;
L_EC8F1E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_EC8F47;
L_EC8F21:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8ED6;
    goto L_EC8F29;
L_EC8F29:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_EC8EEC;
L_EC8F2D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_EC8F7A;
    goto L_EC8F33;
L_EC8F33:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_EC8F05;
    goto L_EC8F41;
L_EC8F41:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8EF9;
    goto L_EC8F45;
L_EC8F45:
    edx = (uint32_t)(ecx);
L_EC8F47:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_EC932E;
    goto L_EC8F56;
L_EC8F56:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_EC8F6E;
    goto L_EC8F5E;
L_EC8F5E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_EC8F67;
    goto L_EC8F64;
L_EC8F64:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_EC8F67:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_EC8F6E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_EC9355;
    goto L_EC8F78;
L_EC8F78:
    goto L_EC8FD3;
L_EC8F7A:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_EC8F7E:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_EC8D56;
    goto L_EC8F87;
L_EC8F87:
    goto L_EC8F47;
L_EC8F89:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_EC8FA9;
L_EC8F90:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FB4;
    goto L_EC8F94;
L_EC8F94:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FAF;
    goto L_EC8FA6;
L_EC8FA6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FA9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8F90;
    goto L_EC8FAD;
L_EC8FAD:
    goto L_EC8FB4;
L_EC8FAF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_EC8FB4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_EC8FC4;
L_EC8FB9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8F1E;
    goto L_EC8FC1;
L_EC8FC1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FC4:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8FB9;
    goto L_EC8FC8;
L_EC8FC8:
    goto L_EC8F1E;
L_EC8FCD:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8FD3:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_EC8FCD;
    goto L_EC8FD9;
L_EC8FD9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC8FE9u; SPILL(); f_ECA2DD(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_EC8FF8;
    goto L_EC8FF6;
L_EC8FF6:
    eax = (uint32_t)(neg32(eax, &f));
L_EC8FF8:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_EC9003;
    goto L_EC9000;
L_EC9000:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_EC9003:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_EC900B;
    goto L_EC9008;
L_EC9008:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_EC900B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9337;
    goto L_EC9016;
L_EC9016:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_EC934E;
    goto L_EC9021;
L_EC9021:
    ecx = (uint32_t)((uint32_t)0xECEE98u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9034;
L_EC9034:
    if ((f.sf == f.of)) goto L_EC9043;
    goto L_EC9036;
L_EC9036:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xECEFF8u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_EC9043:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_EC904E;
    goto L_EC9048;
L_EC9048:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_EC904E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9057;
L_EC9057:
    goto L_EC905E;
L_EC9059:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_EC905E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC9312;
    goto L_EC9076;
L_EC9076:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC9094;
    goto L_EC9086;
L_EC9086:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_EC9094:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90D4;
L_EC90D4:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90DD;
L_EC90DD:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_EC92F4;
    goto L_EC90EB;
L_EC90EB:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_EC9102;
    goto L_EC90F5;
L_EC90F5:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_EC930F;
L_EC9102:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9109;
L_EC9109:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9113;
L_EC9113:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9118;
L_EC9118:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC911D;
L_EC911D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_EC9312;
L_EC9128:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC912D;
L_EC912D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9137;
L_EC9137:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC913C;
L_EC913C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9140;
L_EC9140:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_EC9312;
L_EC914E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_EC915B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC91BC;
    goto L_EC916A;
L_EC916A:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_EC9177:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_EC9198;
    goto L_EC9194;
L_EC9194:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_EC919F;
    goto L_EC9198;
L_EC9198:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_EC919F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_EC91AB;
    goto L_EC91A8;
L_EC91A8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_EC91AB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9177;
    goto L_EC91BC;
L_EC91BC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC915B;
    goto L_EC91CB;
L_EC91CB:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC920D;
    goto L_EC91D6;
L_EC91D6:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_EC9208;
    goto L_EC91DD;
L_EC91DD:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC91D6;
    goto L_EC9208;
L_EC9208:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC925A;
    goto L_EC920D;
L_EC920D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_EC925A;
    goto L_EC9218;
L_EC9218:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_EC9221:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_EC922A;
    goto L_EC9227;
L_EC9227:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC922A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_EC9221;
    goto L_EC9250;
L_EC9250:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_EC925A;
    goto L_EC9255;
L_EC9255:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_EC925A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_EC9276;
    goto L_EC9265;
L_EC9265:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_EC92AA;
    goto L_EC9276;
L_EC9276:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A7;
    goto L_EC927C;
L_EC927C:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A2;
    goto L_EC9286;
L_EC9286:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_EC929C;
    goto L_EC9295;
L_EC9295:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_EC92AA;
L_EC929C:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_EC92AA;
L_EC92A2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_EC92AA;
L_EC92A7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_EC92AA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC92D7;
    goto L_EC92B4;
L_EC92B4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_EC9312;
L_EC92D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_EC9312;
L_EC92F4:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_EC930F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_EC9312:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_EC9059;
    goto L_EC931C;
L_EC931C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_EC935D;
L_EC932E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_EC9355;
L_EC9337:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_EC935D;
L_EC934E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_EC9355:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_EC935D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xEC9380u; SPILL(); f_EC1D4E(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC8D56u: goto L_EC8D56; case 0xEC8D62u: goto L_EC8D62; case 0xEC8D69u: goto L_EC8D69; case 0xEC8D71u: goto L_EC8D71; case 0xEC8D73u: goto L_EC8D73; case 0xEC8D77u: goto L_EC8D77; case 0xEC8D88u: goto L_EC8D88; case 0xEC8D8Au: goto L_EC8D8A; case 0xEC8D8Du: goto L_EC8D8D; case 0xEC8D95u: goto L_EC8D95; case 0xEC8D99u: goto L_EC8D99; case 0xEC8DA2u: goto L_EC8DA2; case 0xEC8DA6u: goto L_EC8DA6; case 0xEC8DB2u: goto L_EC8DB2; case 0xEC8DBBu: goto L_EC8DBB; case 0xEC8DC6u: goto L_EC8DC6; case 0xEC8DD7u: goto L_EC8DD7; case 0xEC8DDBu: goto L_EC8DDB; case 0xEC8DDFu: goto L_EC8DDF; case 0xEC8DE3u: goto L_EC8DE3; case 0xEC8DE7u: goto L_EC8DE7; case 0xEC8DEFu: goto L_EC8DEF; case 0xEC8DF3u: goto L_EC8DF3; case 0xEC8DFDu: goto L_EC8DFD; case 0xEC8E01u: goto L_EC8E01; case 0xEC8E06u: goto L_EC8E06; case 0xEC8E12u: goto L_EC8E12; case 0xEC8E27u: goto L_EC8E27; case 0xEC8E2Fu: goto L_EC8E2F; case 0xEC8E37u: goto L_EC8E37; case 0xEC8E3Cu: goto L_EC8E3C; case 0xEC8E40u: goto L_EC8E40; case 0xEC8E46u: goto L_EC8E46; case 0xEC8E50u: goto L_EC8E50; case 0xEC8E53u: goto L_EC8E53; case 0xEC8E56u: goto L_EC8E56; case 0xEC8E5Au: goto L_EC8E5A; case 0xEC8E6Fu: goto L_EC8E6F; case 0xEC8E73u: goto L_EC8E73; case 0xEC8E77u: goto L_EC8E77; case 0xEC8E7Cu: goto L_EC8E7C; case 0xEC8E88u: goto L_EC8E88; case 0xEC8E8Au: goto L_EC8E8A; case 0xEC8E90u: goto L_EC8E90; case 0xEC8E94u: goto L_EC8E94; case 0xEC8E96u: goto L_EC8E96; case 0xEC8E9Au: goto L_EC8E9A; case 0xEC8EA0u: goto L_EC8EA0; case 0xEC8EABu: goto L_EC8EAB; case 0xEC8EAEu: goto L_EC8EAE; case 0xEC8EB2u: goto L_EC8EB2; case 0xEC8EB4u: goto L_EC8EB4; case 0xEC8EC1u: goto L_EC8EC1; case 0xEC8EC8u: goto L_EC8EC8; case 0xEC8ED6u: goto L_EC8ED6; case 0xEC8EDDu: goto L_EC8EDD; case 0xEC8EE5u: goto L_EC8EE5; case 0xEC8EE9u: goto L_EC8EE9; case 0xEC8EECu: goto L_EC8EEC; case 0xEC8EF2u: goto L_EC8EF2; case 0xEC8EF9u: goto L_EC8EF9; case 0xEC8F05u: goto L_EC8F05; case 0xEC8F0Cu: goto L_EC8F0C; case 0xEC8F11u: goto L_EC8F11; case 0xEC8F14u: goto L_EC8F14; case 0xEC8F18u: goto L_EC8F18; case 0xEC8F1Eu: goto L_EC8F1E; case 0xEC8F21u: goto L_EC8F21; case 0xEC8F29u: goto L_EC8F29; case 0xEC8F2Du: goto L_EC8F2D; case 0xEC8F33u: goto L_EC8F33; case 0xEC8F41u: goto L_EC8F41; case 0xEC8F45u: goto L_EC8F45; case 0xEC8F47u: goto L_EC8F47; case 0xEC8F56u: goto L_EC8F56; case 0xEC8F5Eu: goto L_EC8F5E; case 0xEC8F64u: goto L_EC8F64; case 0xEC8F67u: goto L_EC8F67; case 0xEC8F6Eu: goto L_EC8F6E; case 0xEC8F78u: goto L_EC8F78; case 0xEC8F7Au: goto L_EC8F7A; case 0xEC8F7Eu: goto L_EC8F7E; case 0xEC8F87u: goto L_EC8F87; case 0xEC8F89u: goto L_EC8F89; case 0xEC8F90u: goto L_EC8F90; case 0xEC8F94u: goto L_EC8F94; case 0xEC8FA6u: goto L_EC8FA6; case 0xEC8FA9u: goto L_EC8FA9; case 0xEC8FADu: goto L_EC8FAD; case 0xEC8FAFu: goto L_EC8FAF; case 0xEC8FB4u: goto L_EC8FB4; case 0xEC8FB9u: goto L_EC8FB9; case 0xEC8FC1u: goto L_EC8FC1; case 0xEC8FC4u: goto L_EC8FC4; case 0xEC8FC8u: goto L_EC8FC8; case 0xEC8FCDu: goto L_EC8FCD; case 0xEC8FD3u: goto L_EC8FD3; case 0xEC8FD9u: goto L_EC8FD9; case 0xEC8FF6u: goto L_EC8FF6; case 0xEC8FF8u: goto L_EC8FF8; case 0xEC9000u: goto L_EC9000; case 0xEC9003u: goto L_EC9003; case 0xEC9008u: goto L_EC9008; case 0xEC900Bu: goto L_EC900B; case 0xEC9016u: goto L_EC9016; case 0xEC9021u: goto L_EC9021; case 0xEC9034u: goto L_EC9034; case 0xEC9036u: goto L_EC9036; case 0xEC9043u: goto L_EC9043; case 0xEC9048u: goto L_EC9048; case 0xEC904Eu: goto L_EC904E; case 0xEC9057u: goto L_EC9057; case 0xEC9059u: goto L_EC9059; case 0xEC905Eu: goto L_EC905E; case 0xEC9076u: goto L_EC9076; case 0xEC9086u: goto L_EC9086; case 0xEC9094u: goto L_EC9094; case 0xEC90D4u: goto L_EC90D4; case 0xEC90DDu: goto L_EC90DD; case 0xEC90EBu: goto L_EC90EB; case 0xEC90F5u: goto L_EC90F5; case 0xEC9102u: goto L_EC9102; case 0xEC9109u: goto L_EC9109; case 0xEC9113u: goto L_EC9113; case 0xEC9118u: goto L_EC9118; case 0xEC911Du: goto L_EC911D; case 0xEC9128u: goto L_EC9128; case 0xEC912Du: goto L_EC912D; case 0xEC9137u: goto L_EC9137; case 0xEC913Cu: goto L_EC913C; case 0xEC9140u: goto L_EC9140; case 0xEC914Eu: goto L_EC914E; case 0xEC915Bu: goto L_EC915B; case 0xEC916Au: goto L_EC916A; case 0xEC9177u: goto L_EC9177; case 0xEC9194u: goto L_EC9194; case 0xEC9198u: goto L_EC9198; case 0xEC919Fu: goto L_EC919F; case 0xEC91A8u: goto L_EC91A8; case 0xEC91ABu: goto L_EC91AB; case 0xEC91BCu: goto L_EC91BC; case 0xEC91CBu: goto L_EC91CB; case 0xEC91D6u: goto L_EC91D6; case 0xEC91DDu: goto L_EC91DD; case 0xEC9208u: goto L_EC9208; case 0xEC920Du: goto L_EC920D; case 0xEC9218u: goto L_EC9218; case 0xEC9221u: goto L_EC9221; case 0xEC9227u: goto L_EC9227; case 0xEC922Au: goto L_EC922A; case 0xEC9250u: goto L_EC9250; case 0xEC9255u: goto L_EC9255; case 0xEC925Au: goto L_EC925A; case 0xEC9265u: goto L_EC9265; case 0xEC9276u: goto L_EC9276; case 0xEC927Cu: goto L_EC927C; case 0xEC9286u: goto L_EC9286; case 0xEC9295u: goto L_EC9295; case 0xEC929Cu: goto L_EC929C; case 0xEC92A2u: goto L_EC92A2; case 0xEC92A7u: goto L_EC92A7; case 0xEC92AAu: goto L_EC92AA; case 0xEC92B4u: goto L_EC92B4; case 0xEC92D7u: goto L_EC92D7; case 0xEC92F4u: goto L_EC92F4; case 0xEC930Fu: goto L_EC930F; case 0xEC9312u: goto L_EC9312; case 0xEC931Cu: goto L_EC931C; case 0xEC932Eu: goto L_EC932E; case 0xEC9337u: goto L_EC9337; case 0xEC934Eu: goto L_EC934E; case 0xEC9355u: goto L_EC9355; case 0xEC935Du: goto L_EC935D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC8F0C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC8F0C;
L_EC8D56:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_EC8F7E;
    goto L_EC8D62;
L_EC8D62:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC9385u)); goto L_dispatch; }
L_EC8D69:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8D77;
    goto L_EC8D71;
L_EC8D71:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_EC8D73:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_EC8D56;
L_EC8D77:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_EC8D8D;
    goto L_EC8D88;
L_EC8D88:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_EC8D8A:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8D8D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_EC8DB2;
    goto L_EC8D95;
L_EC8D95:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8DA6;
    goto L_EC8D99;
L_EC8D99:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_EC8F1E;
    goto L_EC8DA2;
L_EC8DA2:
    ecx = (uint32_t)(esi);
    goto L_EC8D56;
L_EC8DA6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_EC8D56;
L_EC8DB2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8DBB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8D71;
    goto L_EC8DC6;
L_EC8DC6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_EC8DDB;
    goto L_EC8DD7;
L_EC8DD7:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8DDB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8DDF;
L_EC8DDF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8DE3;
L_EC8DE3:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8DA2;
    goto L_EC8DE7;
L_EC8DE7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC8F1E;
    goto L_EC8DEF;
L_EC8DEF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC8DFD;
    goto L_EC8DF3;
L_EC8DF3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8F1E;
    goto L_EC8DFD;
L_EC8DFD:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8E01:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8E06:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8D71;
    goto L_EC8E12;
L_EC8E12:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_EC8D88;
    goto L_EC8E27;
L_EC8E27:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8DA2;
    goto L_EC8E2F;
L_EC8E2F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_EC8F47;
L_EC8E37:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_EC8E56;
L_EC8E3C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8E5A;
    goto L_EC8E40;
L_EC8E40:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_EC8E50;
    goto L_EC8E46;
L_EC8E46:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_EC8E53;
L_EC8E50:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8E53:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8E56:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8E3C;
    goto L_EC8E5A;
L_EC8E5A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_EC8DD7;
    goto L_EC8E6F;
L_EC8E6F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8E73;
L_EC8E73:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8E77;
L_EC8E77:
    goto L_EC8DE7;
L_EC8E7C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_EC8EAE;
    goto L_EC8E88;
L_EC8E88:
    goto L_EC8E90;
L_EC8E8A:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8E90:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8E8A;
    goto L_EC8E94;
L_EC8E94:
    goto L_EC8EAE;
L_EC8E96:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8E6F;
    goto L_EC8E9A;
L_EC8E9A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_EC8EAB;
    goto L_EC8EA0;
L_EC8EA0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8EAB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8EAE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8E96;
    goto L_EC8EB2;
L_EC8EB2:
    goto L_EC8E6F;
L_EC8EB4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8E2F;
    goto L_EC8EC1;
L_EC8EC1:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D73;
L_EC8EC8:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8EDD;
    goto L_EC8ED6;
L_EC8ED6:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D73;
L_EC8EDD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_EC8F05;
    goto L_EC8EE5;
L_EC8EE5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8EF9;
    goto L_EC8EE9;
L_EC8EE9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_EC8EEC:
    if (!f.zf) goto L_EC8E2F;
    goto L_EC8EF2;
L_EC8EF2:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8EF9:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8F05:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8F0C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_EC8F14;
L_EC8F11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8F14:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8F11;
    goto L_EC8F18;
L_EC8F18:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8ED6;
    goto L_EC8F1E;
L_EC8F1E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_EC8F47;
L_EC8F21:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8ED6;
    goto L_EC8F29;
L_EC8F29:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_EC8EEC;
L_EC8F2D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_EC8F7A;
    goto L_EC8F33;
L_EC8F33:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_EC8F05;
    goto L_EC8F41;
L_EC8F41:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8EF9;
    goto L_EC8F45;
L_EC8F45:
    edx = (uint32_t)(ecx);
L_EC8F47:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_EC932E;
    goto L_EC8F56;
L_EC8F56:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_EC8F6E;
    goto L_EC8F5E;
L_EC8F5E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_EC8F67;
    goto L_EC8F64;
L_EC8F64:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_EC8F67:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_EC8F6E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_EC9355;
    goto L_EC8F78;
L_EC8F78:
    goto L_EC8FD3;
L_EC8F7A:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_EC8F7E:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_EC8D56;
    goto L_EC8F87;
L_EC8F87:
    goto L_EC8F47;
L_EC8F89:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_EC8FA9;
L_EC8F90:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FB4;
    goto L_EC8F94;
L_EC8F94:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FAF;
    goto L_EC8FA6;
L_EC8FA6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FA9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8F90;
    goto L_EC8FAD;
L_EC8FAD:
    goto L_EC8FB4;
L_EC8FAF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_EC8FB4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_EC8FC4;
L_EC8FB9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8F1E;
    goto L_EC8FC1;
L_EC8FC1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FC4:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8FB9;
    goto L_EC8FC8;
L_EC8FC8:
    goto L_EC8F1E;
L_EC8FCD:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8FD3:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_EC8FCD;
    goto L_EC8FD9;
L_EC8FD9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC8FE9u; SPILL(); f_ECA2DD(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_EC8FF8;
    goto L_EC8FF6;
L_EC8FF6:
    eax = (uint32_t)(neg32(eax, &f));
L_EC8FF8:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_EC9003;
    goto L_EC9000;
L_EC9000:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_EC9003:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_EC900B;
    goto L_EC9008;
L_EC9008:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_EC900B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9337;
    goto L_EC9016;
L_EC9016:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_EC934E;
    goto L_EC9021;
L_EC9021:
    ecx = (uint32_t)((uint32_t)0xECEE98u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9034;
L_EC9034:
    if ((f.sf == f.of)) goto L_EC9043;
    goto L_EC9036;
L_EC9036:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xECEFF8u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_EC9043:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_EC904E;
    goto L_EC9048;
L_EC9048:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_EC904E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9057;
L_EC9057:
    goto L_EC905E;
L_EC9059:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_EC905E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC9312;
    goto L_EC9076;
L_EC9076:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC9094;
    goto L_EC9086;
L_EC9086:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_EC9094:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90D4;
L_EC90D4:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90DD;
L_EC90DD:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_EC92F4;
    goto L_EC90EB;
L_EC90EB:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_EC9102;
    goto L_EC90F5;
L_EC90F5:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_EC930F;
L_EC9102:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9109;
L_EC9109:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9113;
L_EC9113:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9118;
L_EC9118:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC911D;
L_EC911D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_EC9312;
L_EC9128:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC912D;
L_EC912D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9137;
L_EC9137:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC913C;
L_EC913C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9140;
L_EC9140:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_EC9312;
L_EC914E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_EC915B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC91BC;
    goto L_EC916A;
L_EC916A:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_EC9177:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_EC9198;
    goto L_EC9194;
L_EC9194:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_EC919F;
    goto L_EC9198;
L_EC9198:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_EC919F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_EC91AB;
    goto L_EC91A8;
L_EC91A8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_EC91AB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9177;
    goto L_EC91BC;
L_EC91BC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC915B;
    goto L_EC91CB;
L_EC91CB:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC920D;
    goto L_EC91D6;
L_EC91D6:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_EC9208;
    goto L_EC91DD;
L_EC91DD:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC91D6;
    goto L_EC9208;
L_EC9208:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC925A;
    goto L_EC920D;
L_EC920D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_EC925A;
    goto L_EC9218;
L_EC9218:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_EC9221:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_EC922A;
    goto L_EC9227;
L_EC9227:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC922A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_EC9221;
    goto L_EC9250;
L_EC9250:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_EC925A;
    goto L_EC9255;
L_EC9255:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_EC925A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_EC9276;
    goto L_EC9265;
L_EC9265:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_EC92AA;
    goto L_EC9276;
L_EC9276:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A7;
    goto L_EC927C;
L_EC927C:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A2;
    goto L_EC9286;
L_EC9286:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_EC929C;
    goto L_EC9295;
L_EC9295:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_EC92AA;
L_EC929C:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_EC92AA;
L_EC92A2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_EC92AA;
L_EC92A7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_EC92AA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC92D7;
    goto L_EC92B4;
L_EC92B4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_EC9312;
L_EC92D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_EC9312;
L_EC92F4:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_EC930F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_EC9312:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_EC9059;
    goto L_EC931C;
L_EC931C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_EC935D;
L_EC932E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_EC9355;
L_EC9337:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_EC935D;
L_EC934E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_EC9355:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_EC935D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xEC9380u; SPILL(); f_EC1D4E(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC8D56u: goto L_EC8D56; case 0xEC8D62u: goto L_EC8D62; case 0xEC8D69u: goto L_EC8D69; case 0xEC8D71u: goto L_EC8D71; case 0xEC8D73u: goto L_EC8D73; case 0xEC8D77u: goto L_EC8D77; case 0xEC8D88u: goto L_EC8D88; case 0xEC8D8Au: goto L_EC8D8A; case 0xEC8D8Du: goto L_EC8D8D; case 0xEC8D95u: goto L_EC8D95; case 0xEC8D99u: goto L_EC8D99; case 0xEC8DA2u: goto L_EC8DA2; case 0xEC8DA6u: goto L_EC8DA6; case 0xEC8DB2u: goto L_EC8DB2; case 0xEC8DBBu: goto L_EC8DBB; case 0xEC8DC6u: goto L_EC8DC6; case 0xEC8DD7u: goto L_EC8DD7; case 0xEC8DDBu: goto L_EC8DDB; case 0xEC8DDFu: goto L_EC8DDF; case 0xEC8DE3u: goto L_EC8DE3; case 0xEC8DE7u: goto L_EC8DE7; case 0xEC8DEFu: goto L_EC8DEF; case 0xEC8DF3u: goto L_EC8DF3; case 0xEC8DFDu: goto L_EC8DFD; case 0xEC8E01u: goto L_EC8E01; case 0xEC8E06u: goto L_EC8E06; case 0xEC8E12u: goto L_EC8E12; case 0xEC8E27u: goto L_EC8E27; case 0xEC8E2Fu: goto L_EC8E2F; case 0xEC8E37u: goto L_EC8E37; case 0xEC8E3Cu: goto L_EC8E3C; case 0xEC8E40u: goto L_EC8E40; case 0xEC8E46u: goto L_EC8E46; case 0xEC8E50u: goto L_EC8E50; case 0xEC8E53u: goto L_EC8E53; case 0xEC8E56u: goto L_EC8E56; case 0xEC8E5Au: goto L_EC8E5A; case 0xEC8E6Fu: goto L_EC8E6F; case 0xEC8E73u: goto L_EC8E73; case 0xEC8E77u: goto L_EC8E77; case 0xEC8E7Cu: goto L_EC8E7C; case 0xEC8E88u: goto L_EC8E88; case 0xEC8E8Au: goto L_EC8E8A; case 0xEC8E90u: goto L_EC8E90; case 0xEC8E94u: goto L_EC8E94; case 0xEC8E96u: goto L_EC8E96; case 0xEC8E9Au: goto L_EC8E9A; case 0xEC8EA0u: goto L_EC8EA0; case 0xEC8EABu: goto L_EC8EAB; case 0xEC8EAEu: goto L_EC8EAE; case 0xEC8EB2u: goto L_EC8EB2; case 0xEC8EB4u: goto L_EC8EB4; case 0xEC8EC1u: goto L_EC8EC1; case 0xEC8EC8u: goto L_EC8EC8; case 0xEC8ED6u: goto L_EC8ED6; case 0xEC8EDDu: goto L_EC8EDD; case 0xEC8EE5u: goto L_EC8EE5; case 0xEC8EE9u: goto L_EC8EE9; case 0xEC8EECu: goto L_EC8EEC; case 0xEC8EF2u: goto L_EC8EF2; case 0xEC8EF9u: goto L_EC8EF9; case 0xEC8F05u: goto L_EC8F05; case 0xEC8F0Cu: goto L_EC8F0C; case 0xEC8F11u: goto L_EC8F11; case 0xEC8F14u: goto L_EC8F14; case 0xEC8F18u: goto L_EC8F18; case 0xEC8F1Eu: goto L_EC8F1E; case 0xEC8F21u: goto L_EC8F21; case 0xEC8F29u: goto L_EC8F29; case 0xEC8F2Du: goto L_EC8F2D; case 0xEC8F33u: goto L_EC8F33; case 0xEC8F41u: goto L_EC8F41; case 0xEC8F45u: goto L_EC8F45; case 0xEC8F47u: goto L_EC8F47; case 0xEC8F56u: goto L_EC8F56; case 0xEC8F5Eu: goto L_EC8F5E; case 0xEC8F64u: goto L_EC8F64; case 0xEC8F67u: goto L_EC8F67; case 0xEC8F6Eu: goto L_EC8F6E; case 0xEC8F78u: goto L_EC8F78; case 0xEC8F7Au: goto L_EC8F7A; case 0xEC8F7Eu: goto L_EC8F7E; case 0xEC8F87u: goto L_EC8F87; case 0xEC8F89u: goto L_EC8F89; case 0xEC8F90u: goto L_EC8F90; case 0xEC8F94u: goto L_EC8F94; case 0xEC8FA6u: goto L_EC8FA6; case 0xEC8FA9u: goto L_EC8FA9; case 0xEC8FADu: goto L_EC8FAD; case 0xEC8FAFu: goto L_EC8FAF; case 0xEC8FB4u: goto L_EC8FB4; case 0xEC8FB9u: goto L_EC8FB9; case 0xEC8FC1u: goto L_EC8FC1; case 0xEC8FC4u: goto L_EC8FC4; case 0xEC8FC8u: goto L_EC8FC8; case 0xEC8FCDu: goto L_EC8FCD; case 0xEC8FD3u: goto L_EC8FD3; case 0xEC8FD9u: goto L_EC8FD9; case 0xEC8FF6u: goto L_EC8FF6; case 0xEC8FF8u: goto L_EC8FF8; case 0xEC9000u: goto L_EC9000; case 0xEC9003u: goto L_EC9003; case 0xEC9008u: goto L_EC9008; case 0xEC900Bu: goto L_EC900B; case 0xEC9016u: goto L_EC9016; case 0xEC9021u: goto L_EC9021; case 0xEC9034u: goto L_EC9034; case 0xEC9036u: goto L_EC9036; case 0xEC9043u: goto L_EC9043; case 0xEC9048u: goto L_EC9048; case 0xEC904Eu: goto L_EC904E; case 0xEC9057u: goto L_EC9057; case 0xEC9059u: goto L_EC9059; case 0xEC905Eu: goto L_EC905E; case 0xEC9076u: goto L_EC9076; case 0xEC9086u: goto L_EC9086; case 0xEC9094u: goto L_EC9094; case 0xEC90D4u: goto L_EC90D4; case 0xEC90DDu: goto L_EC90DD; case 0xEC90EBu: goto L_EC90EB; case 0xEC90F5u: goto L_EC90F5; case 0xEC9102u: goto L_EC9102; case 0xEC9109u: goto L_EC9109; case 0xEC9113u: goto L_EC9113; case 0xEC9118u: goto L_EC9118; case 0xEC911Du: goto L_EC911D; case 0xEC9128u: goto L_EC9128; case 0xEC912Du: goto L_EC912D; case 0xEC9137u: goto L_EC9137; case 0xEC913Cu: goto L_EC913C; case 0xEC9140u: goto L_EC9140; case 0xEC914Eu: goto L_EC914E; case 0xEC915Bu: goto L_EC915B; case 0xEC916Au: goto L_EC916A; case 0xEC9177u: goto L_EC9177; case 0xEC9194u: goto L_EC9194; case 0xEC9198u: goto L_EC9198; case 0xEC919Fu: goto L_EC919F; case 0xEC91A8u: goto L_EC91A8; case 0xEC91ABu: goto L_EC91AB; case 0xEC91BCu: goto L_EC91BC; case 0xEC91CBu: goto L_EC91CB; case 0xEC91D6u: goto L_EC91D6; case 0xEC91DDu: goto L_EC91DD; case 0xEC9208u: goto L_EC9208; case 0xEC920Du: goto L_EC920D; case 0xEC9218u: goto L_EC9218; case 0xEC9221u: goto L_EC9221; case 0xEC9227u: goto L_EC9227; case 0xEC922Au: goto L_EC922A; case 0xEC9250u: goto L_EC9250; case 0xEC9255u: goto L_EC9255; case 0xEC925Au: goto L_EC925A; case 0xEC9265u: goto L_EC9265; case 0xEC9276u: goto L_EC9276; case 0xEC927Cu: goto L_EC927C; case 0xEC9286u: goto L_EC9286; case 0xEC9295u: goto L_EC9295; case 0xEC929Cu: goto L_EC929C; case 0xEC92A2u: goto L_EC92A2; case 0xEC92A7u: goto L_EC92A7; case 0xEC92AAu: goto L_EC92AA; case 0xEC92B4u: goto L_EC92B4; case 0xEC92D7u: goto L_EC92D7; case 0xEC92F4u: goto L_EC92F4; case 0xEC930Fu: goto L_EC930F; case 0xEC9312u: goto L_EC9312; case 0xEC931Cu: goto L_EC931C; case 0xEC932Eu: goto L_EC932E; case 0xEC9337u: goto L_EC9337; case 0xEC934Eu: goto L_EC934E; case 0xEC9355u: goto L_EC9355; case 0xEC935Du: goto L_EC935D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC8F21(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC8F21;
L_EC8D56:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_EC8F7E;
    goto L_EC8D62;
L_EC8D62:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC9385u)); goto L_dispatch; }
L_EC8D69:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8D77;
    goto L_EC8D71;
L_EC8D71:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_EC8D73:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_EC8D56;
L_EC8D77:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_EC8D8D;
    goto L_EC8D88;
L_EC8D88:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_EC8D8A:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8D8D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_EC8DB2;
    goto L_EC8D95;
L_EC8D95:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8DA6;
    goto L_EC8D99;
L_EC8D99:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_EC8F1E;
    goto L_EC8DA2;
L_EC8DA2:
    ecx = (uint32_t)(esi);
    goto L_EC8D56;
L_EC8DA6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_EC8D56;
L_EC8DB2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8DBB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8D71;
    goto L_EC8DC6;
L_EC8DC6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_EC8DDB;
    goto L_EC8DD7;
L_EC8DD7:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8DDB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8DDF;
L_EC8DDF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8DE3;
L_EC8DE3:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8DA2;
    goto L_EC8DE7;
L_EC8DE7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC8F1E;
    goto L_EC8DEF;
L_EC8DEF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC8DFD;
    goto L_EC8DF3;
L_EC8DF3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8F1E;
    goto L_EC8DFD;
L_EC8DFD:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8E01:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8E06:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8D71;
    goto L_EC8E12;
L_EC8E12:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_EC8D88;
    goto L_EC8E27;
L_EC8E27:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8DA2;
    goto L_EC8E2F;
L_EC8E2F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_EC8F47;
L_EC8E37:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_EC8E56;
L_EC8E3C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8E5A;
    goto L_EC8E40;
L_EC8E40:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_EC8E50;
    goto L_EC8E46;
L_EC8E46:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_EC8E53;
L_EC8E50:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8E53:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8E56:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8E3C;
    goto L_EC8E5A;
L_EC8E5A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_EC8DD7;
    goto L_EC8E6F;
L_EC8E6F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8E73;
L_EC8E73:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8E77;
L_EC8E77:
    goto L_EC8DE7;
L_EC8E7C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_EC8EAE;
    goto L_EC8E88;
L_EC8E88:
    goto L_EC8E90;
L_EC8E8A:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8E90:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8E8A;
    goto L_EC8E94;
L_EC8E94:
    goto L_EC8EAE;
L_EC8E96:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8E6F;
    goto L_EC8E9A;
L_EC8E9A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_EC8EAB;
    goto L_EC8EA0;
L_EC8EA0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8EAB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8EAE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8E96;
    goto L_EC8EB2;
L_EC8EB2:
    goto L_EC8E6F;
L_EC8EB4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8E2F;
    goto L_EC8EC1;
L_EC8EC1:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D73;
L_EC8EC8:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8EDD;
    goto L_EC8ED6;
L_EC8ED6:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D73;
L_EC8EDD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_EC8F05;
    goto L_EC8EE5;
L_EC8EE5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8EF9;
    goto L_EC8EE9;
L_EC8EE9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_EC8EEC:
    if (!f.zf) goto L_EC8E2F;
    goto L_EC8EF2;
L_EC8EF2:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8EF9:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8F05:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8F0C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_EC8F14;
L_EC8F11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8F14:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8F11;
    goto L_EC8F18;
L_EC8F18:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8ED6;
    goto L_EC8F1E;
L_EC8F1E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_EC8F47;
L_EC8F21:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8ED6;
    goto L_EC8F29;
L_EC8F29:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_EC8EEC;
L_EC8F2D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_EC8F7A;
    goto L_EC8F33;
L_EC8F33:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_EC8F05;
    goto L_EC8F41;
L_EC8F41:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8EF9;
    goto L_EC8F45;
L_EC8F45:
    edx = (uint32_t)(ecx);
L_EC8F47:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_EC932E;
    goto L_EC8F56;
L_EC8F56:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_EC8F6E;
    goto L_EC8F5E;
L_EC8F5E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_EC8F67;
    goto L_EC8F64;
L_EC8F64:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_EC8F67:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_EC8F6E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_EC9355;
    goto L_EC8F78;
L_EC8F78:
    goto L_EC8FD3;
L_EC8F7A:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_EC8F7E:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_EC8D56;
    goto L_EC8F87;
L_EC8F87:
    goto L_EC8F47;
L_EC8F89:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_EC8FA9;
L_EC8F90:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FB4;
    goto L_EC8F94;
L_EC8F94:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FAF;
    goto L_EC8FA6;
L_EC8FA6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FA9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8F90;
    goto L_EC8FAD;
L_EC8FAD:
    goto L_EC8FB4;
L_EC8FAF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_EC8FB4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_EC8FC4;
L_EC8FB9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8F1E;
    goto L_EC8FC1;
L_EC8FC1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FC4:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8FB9;
    goto L_EC8FC8;
L_EC8FC8:
    goto L_EC8F1E;
L_EC8FCD:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8FD3:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_EC8FCD;
    goto L_EC8FD9;
L_EC8FD9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC8FE9u; SPILL(); f_ECA2DD(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_EC8FF8;
    goto L_EC8FF6;
L_EC8FF6:
    eax = (uint32_t)(neg32(eax, &f));
L_EC8FF8:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_EC9003;
    goto L_EC9000;
L_EC9000:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_EC9003:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_EC900B;
    goto L_EC9008;
L_EC9008:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_EC900B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9337;
    goto L_EC9016;
L_EC9016:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_EC934E;
    goto L_EC9021;
L_EC9021:
    ecx = (uint32_t)((uint32_t)0xECEE98u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9034;
L_EC9034:
    if ((f.sf == f.of)) goto L_EC9043;
    goto L_EC9036;
L_EC9036:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xECEFF8u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_EC9043:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_EC904E;
    goto L_EC9048;
L_EC9048:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_EC904E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9057;
L_EC9057:
    goto L_EC905E;
L_EC9059:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_EC905E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC9312;
    goto L_EC9076;
L_EC9076:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC9094;
    goto L_EC9086;
L_EC9086:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_EC9094:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90D4;
L_EC90D4:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90DD;
L_EC90DD:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_EC92F4;
    goto L_EC90EB;
L_EC90EB:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_EC9102;
    goto L_EC90F5;
L_EC90F5:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_EC930F;
L_EC9102:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9109;
L_EC9109:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9113;
L_EC9113:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9118;
L_EC9118:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC911D;
L_EC911D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_EC9312;
L_EC9128:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC912D;
L_EC912D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9137;
L_EC9137:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC913C;
L_EC913C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9140;
L_EC9140:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_EC9312;
L_EC914E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_EC915B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC91BC;
    goto L_EC916A;
L_EC916A:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_EC9177:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_EC9198;
    goto L_EC9194;
L_EC9194:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_EC919F;
    goto L_EC9198;
L_EC9198:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_EC919F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_EC91AB;
    goto L_EC91A8;
L_EC91A8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_EC91AB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9177;
    goto L_EC91BC;
L_EC91BC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC915B;
    goto L_EC91CB;
L_EC91CB:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC920D;
    goto L_EC91D6;
L_EC91D6:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_EC9208;
    goto L_EC91DD;
L_EC91DD:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC91D6;
    goto L_EC9208;
L_EC9208:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC925A;
    goto L_EC920D;
L_EC920D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_EC925A;
    goto L_EC9218;
L_EC9218:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_EC9221:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_EC922A;
    goto L_EC9227;
L_EC9227:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC922A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_EC9221;
    goto L_EC9250;
L_EC9250:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_EC925A;
    goto L_EC9255;
L_EC9255:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_EC925A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_EC9276;
    goto L_EC9265;
L_EC9265:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_EC92AA;
    goto L_EC9276;
L_EC9276:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A7;
    goto L_EC927C;
L_EC927C:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A2;
    goto L_EC9286;
L_EC9286:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_EC929C;
    goto L_EC9295;
L_EC9295:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_EC92AA;
L_EC929C:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_EC92AA;
L_EC92A2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_EC92AA;
L_EC92A7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_EC92AA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC92D7;
    goto L_EC92B4;
L_EC92B4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_EC9312;
L_EC92D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_EC9312;
L_EC92F4:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_EC930F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_EC9312:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_EC9059;
    goto L_EC931C;
L_EC931C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_EC935D;
L_EC932E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_EC9355;
L_EC9337:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_EC935D;
L_EC934E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_EC9355:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_EC935D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xEC9380u; SPILL(); f_EC1D4E(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC8D56u: goto L_EC8D56; case 0xEC8D62u: goto L_EC8D62; case 0xEC8D69u: goto L_EC8D69; case 0xEC8D71u: goto L_EC8D71; case 0xEC8D73u: goto L_EC8D73; case 0xEC8D77u: goto L_EC8D77; case 0xEC8D88u: goto L_EC8D88; case 0xEC8D8Au: goto L_EC8D8A; case 0xEC8D8Du: goto L_EC8D8D; case 0xEC8D95u: goto L_EC8D95; case 0xEC8D99u: goto L_EC8D99; case 0xEC8DA2u: goto L_EC8DA2; case 0xEC8DA6u: goto L_EC8DA6; case 0xEC8DB2u: goto L_EC8DB2; case 0xEC8DBBu: goto L_EC8DBB; case 0xEC8DC6u: goto L_EC8DC6; case 0xEC8DD7u: goto L_EC8DD7; case 0xEC8DDBu: goto L_EC8DDB; case 0xEC8DDFu: goto L_EC8DDF; case 0xEC8DE3u: goto L_EC8DE3; case 0xEC8DE7u: goto L_EC8DE7; case 0xEC8DEFu: goto L_EC8DEF; case 0xEC8DF3u: goto L_EC8DF3; case 0xEC8DFDu: goto L_EC8DFD; case 0xEC8E01u: goto L_EC8E01; case 0xEC8E06u: goto L_EC8E06; case 0xEC8E12u: goto L_EC8E12; case 0xEC8E27u: goto L_EC8E27; case 0xEC8E2Fu: goto L_EC8E2F; case 0xEC8E37u: goto L_EC8E37; case 0xEC8E3Cu: goto L_EC8E3C; case 0xEC8E40u: goto L_EC8E40; case 0xEC8E46u: goto L_EC8E46; case 0xEC8E50u: goto L_EC8E50; case 0xEC8E53u: goto L_EC8E53; case 0xEC8E56u: goto L_EC8E56; case 0xEC8E5Au: goto L_EC8E5A; case 0xEC8E6Fu: goto L_EC8E6F; case 0xEC8E73u: goto L_EC8E73; case 0xEC8E77u: goto L_EC8E77; case 0xEC8E7Cu: goto L_EC8E7C; case 0xEC8E88u: goto L_EC8E88; case 0xEC8E8Au: goto L_EC8E8A; case 0xEC8E90u: goto L_EC8E90; case 0xEC8E94u: goto L_EC8E94; case 0xEC8E96u: goto L_EC8E96; case 0xEC8E9Au: goto L_EC8E9A; case 0xEC8EA0u: goto L_EC8EA0; case 0xEC8EABu: goto L_EC8EAB; case 0xEC8EAEu: goto L_EC8EAE; case 0xEC8EB2u: goto L_EC8EB2; case 0xEC8EB4u: goto L_EC8EB4; case 0xEC8EC1u: goto L_EC8EC1; case 0xEC8EC8u: goto L_EC8EC8; case 0xEC8ED6u: goto L_EC8ED6; case 0xEC8EDDu: goto L_EC8EDD; case 0xEC8EE5u: goto L_EC8EE5; case 0xEC8EE9u: goto L_EC8EE9; case 0xEC8EECu: goto L_EC8EEC; case 0xEC8EF2u: goto L_EC8EF2; case 0xEC8EF9u: goto L_EC8EF9; case 0xEC8F05u: goto L_EC8F05; case 0xEC8F0Cu: goto L_EC8F0C; case 0xEC8F11u: goto L_EC8F11; case 0xEC8F14u: goto L_EC8F14; case 0xEC8F18u: goto L_EC8F18; case 0xEC8F1Eu: goto L_EC8F1E; case 0xEC8F21u: goto L_EC8F21; case 0xEC8F29u: goto L_EC8F29; case 0xEC8F2Du: goto L_EC8F2D; case 0xEC8F33u: goto L_EC8F33; case 0xEC8F41u: goto L_EC8F41; case 0xEC8F45u: goto L_EC8F45; case 0xEC8F47u: goto L_EC8F47; case 0xEC8F56u: goto L_EC8F56; case 0xEC8F5Eu: goto L_EC8F5E; case 0xEC8F64u: goto L_EC8F64; case 0xEC8F67u: goto L_EC8F67; case 0xEC8F6Eu: goto L_EC8F6E; case 0xEC8F78u: goto L_EC8F78; case 0xEC8F7Au: goto L_EC8F7A; case 0xEC8F7Eu: goto L_EC8F7E; case 0xEC8F87u: goto L_EC8F87; case 0xEC8F89u: goto L_EC8F89; case 0xEC8F90u: goto L_EC8F90; case 0xEC8F94u: goto L_EC8F94; case 0xEC8FA6u: goto L_EC8FA6; case 0xEC8FA9u: goto L_EC8FA9; case 0xEC8FADu: goto L_EC8FAD; case 0xEC8FAFu: goto L_EC8FAF; case 0xEC8FB4u: goto L_EC8FB4; case 0xEC8FB9u: goto L_EC8FB9; case 0xEC8FC1u: goto L_EC8FC1; case 0xEC8FC4u: goto L_EC8FC4; case 0xEC8FC8u: goto L_EC8FC8; case 0xEC8FCDu: goto L_EC8FCD; case 0xEC8FD3u: goto L_EC8FD3; case 0xEC8FD9u: goto L_EC8FD9; case 0xEC8FF6u: goto L_EC8FF6; case 0xEC8FF8u: goto L_EC8FF8; case 0xEC9000u: goto L_EC9000; case 0xEC9003u: goto L_EC9003; case 0xEC9008u: goto L_EC9008; case 0xEC900Bu: goto L_EC900B; case 0xEC9016u: goto L_EC9016; case 0xEC9021u: goto L_EC9021; case 0xEC9034u: goto L_EC9034; case 0xEC9036u: goto L_EC9036; case 0xEC9043u: goto L_EC9043; case 0xEC9048u: goto L_EC9048; case 0xEC904Eu: goto L_EC904E; case 0xEC9057u: goto L_EC9057; case 0xEC9059u: goto L_EC9059; case 0xEC905Eu: goto L_EC905E; case 0xEC9076u: goto L_EC9076; case 0xEC9086u: goto L_EC9086; case 0xEC9094u: goto L_EC9094; case 0xEC90D4u: goto L_EC90D4; case 0xEC90DDu: goto L_EC90DD; case 0xEC90EBu: goto L_EC90EB; case 0xEC90F5u: goto L_EC90F5; case 0xEC9102u: goto L_EC9102; case 0xEC9109u: goto L_EC9109; case 0xEC9113u: goto L_EC9113; case 0xEC9118u: goto L_EC9118; case 0xEC911Du: goto L_EC911D; case 0xEC9128u: goto L_EC9128; case 0xEC912Du: goto L_EC912D; case 0xEC9137u: goto L_EC9137; case 0xEC913Cu: goto L_EC913C; case 0xEC9140u: goto L_EC9140; case 0xEC914Eu: goto L_EC914E; case 0xEC915Bu: goto L_EC915B; case 0xEC916Au: goto L_EC916A; case 0xEC9177u: goto L_EC9177; case 0xEC9194u: goto L_EC9194; case 0xEC9198u: goto L_EC9198; case 0xEC919Fu: goto L_EC919F; case 0xEC91A8u: goto L_EC91A8; case 0xEC91ABu: goto L_EC91AB; case 0xEC91BCu: goto L_EC91BC; case 0xEC91CBu: goto L_EC91CB; case 0xEC91D6u: goto L_EC91D6; case 0xEC91DDu: goto L_EC91DD; case 0xEC9208u: goto L_EC9208; case 0xEC920Du: goto L_EC920D; case 0xEC9218u: goto L_EC9218; case 0xEC9221u: goto L_EC9221; case 0xEC9227u: goto L_EC9227; case 0xEC922Au: goto L_EC922A; case 0xEC9250u: goto L_EC9250; case 0xEC9255u: goto L_EC9255; case 0xEC925Au: goto L_EC925A; case 0xEC9265u: goto L_EC9265; case 0xEC9276u: goto L_EC9276; case 0xEC927Cu: goto L_EC927C; case 0xEC9286u: goto L_EC9286; case 0xEC9295u: goto L_EC9295; case 0xEC929Cu: goto L_EC929C; case 0xEC92A2u: goto L_EC92A2; case 0xEC92A7u: goto L_EC92A7; case 0xEC92AAu: goto L_EC92AA; case 0xEC92B4u: goto L_EC92B4; case 0xEC92D7u: goto L_EC92D7; case 0xEC92F4u: goto L_EC92F4; case 0xEC930Fu: goto L_EC930F; case 0xEC9312u: goto L_EC9312; case 0xEC931Cu: goto L_EC931C; case 0xEC932Eu: goto L_EC932E; case 0xEC9337u: goto L_EC9337; case 0xEC934Eu: goto L_EC934E; case 0xEC9355u: goto L_EC9355; case 0xEC935Du: goto L_EC935D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC8F2D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC8F2D;
L_EC8D56:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_EC8F7E;
    goto L_EC8D62;
L_EC8D62:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC9385u)); goto L_dispatch; }
L_EC8D69:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8D77;
    goto L_EC8D71;
L_EC8D71:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_EC8D73:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_EC8D56;
L_EC8D77:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_EC8D8D;
    goto L_EC8D88;
L_EC8D88:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_EC8D8A:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8D8D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_EC8DB2;
    goto L_EC8D95;
L_EC8D95:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8DA6;
    goto L_EC8D99;
L_EC8D99:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_EC8F1E;
    goto L_EC8DA2;
L_EC8DA2:
    ecx = (uint32_t)(esi);
    goto L_EC8D56;
L_EC8DA6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_EC8D56;
L_EC8DB2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8DBB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8D71;
    goto L_EC8DC6;
L_EC8DC6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_EC8DDB;
    goto L_EC8DD7;
L_EC8DD7:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8DDB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8DDF;
L_EC8DDF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8DE3;
L_EC8DE3:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8DA2;
    goto L_EC8DE7;
L_EC8DE7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC8F1E;
    goto L_EC8DEF;
L_EC8DEF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC8DFD;
    goto L_EC8DF3;
L_EC8DF3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8F1E;
    goto L_EC8DFD;
L_EC8DFD:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8E01:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8E06:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8D71;
    goto L_EC8E12;
L_EC8E12:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_EC8D88;
    goto L_EC8E27;
L_EC8E27:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8DA2;
    goto L_EC8E2F;
L_EC8E2F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_EC8F47;
L_EC8E37:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_EC8E56;
L_EC8E3C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8E5A;
    goto L_EC8E40;
L_EC8E40:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_EC8E50;
    goto L_EC8E46;
L_EC8E46:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_EC8E53;
L_EC8E50:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8E53:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8E56:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8E3C;
    goto L_EC8E5A;
L_EC8E5A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_EC8DD7;
    goto L_EC8E6F;
L_EC8E6F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8E73;
L_EC8E73:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8E77;
L_EC8E77:
    goto L_EC8DE7;
L_EC8E7C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_EC8EAE;
    goto L_EC8E88;
L_EC8E88:
    goto L_EC8E90;
L_EC8E8A:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8E90:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8E8A;
    goto L_EC8E94;
L_EC8E94:
    goto L_EC8EAE;
L_EC8E96:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8E6F;
    goto L_EC8E9A;
L_EC8E9A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_EC8EAB;
    goto L_EC8EA0;
L_EC8EA0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8EAB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8EAE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8E96;
    goto L_EC8EB2;
L_EC8EB2:
    goto L_EC8E6F;
L_EC8EB4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8E2F;
    goto L_EC8EC1;
L_EC8EC1:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D73;
L_EC8EC8:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8EDD;
    goto L_EC8ED6;
L_EC8ED6:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D73;
L_EC8EDD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_EC8F05;
    goto L_EC8EE5;
L_EC8EE5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8EF9;
    goto L_EC8EE9;
L_EC8EE9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_EC8EEC:
    if (!f.zf) goto L_EC8E2F;
    goto L_EC8EF2;
L_EC8EF2:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8EF9:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8F05:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8F0C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_EC8F14;
L_EC8F11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8F14:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8F11;
    goto L_EC8F18;
L_EC8F18:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8ED6;
    goto L_EC8F1E;
L_EC8F1E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_EC8F47;
L_EC8F21:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8ED6;
    goto L_EC8F29;
L_EC8F29:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_EC8EEC;
L_EC8F2D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_EC8F7A;
    goto L_EC8F33;
L_EC8F33:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_EC8F05;
    goto L_EC8F41;
L_EC8F41:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8EF9;
    goto L_EC8F45;
L_EC8F45:
    edx = (uint32_t)(ecx);
L_EC8F47:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_EC932E;
    goto L_EC8F56;
L_EC8F56:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_EC8F6E;
    goto L_EC8F5E;
L_EC8F5E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_EC8F67;
    goto L_EC8F64;
L_EC8F64:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_EC8F67:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_EC8F6E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_EC9355;
    goto L_EC8F78;
L_EC8F78:
    goto L_EC8FD3;
L_EC8F7A:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_EC8F7E:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_EC8D56;
    goto L_EC8F87;
L_EC8F87:
    goto L_EC8F47;
L_EC8F89:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_EC8FA9;
L_EC8F90:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FB4;
    goto L_EC8F94;
L_EC8F94:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FAF;
    goto L_EC8FA6;
L_EC8FA6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FA9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8F90;
    goto L_EC8FAD;
L_EC8FAD:
    goto L_EC8FB4;
L_EC8FAF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_EC8FB4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_EC8FC4;
L_EC8FB9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8F1E;
    goto L_EC8FC1;
L_EC8FC1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FC4:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8FB9;
    goto L_EC8FC8;
L_EC8FC8:
    goto L_EC8F1E;
L_EC8FCD:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8FD3:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_EC8FCD;
    goto L_EC8FD9;
L_EC8FD9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC8FE9u; SPILL(); f_ECA2DD(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_EC8FF8;
    goto L_EC8FF6;
L_EC8FF6:
    eax = (uint32_t)(neg32(eax, &f));
L_EC8FF8:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_EC9003;
    goto L_EC9000;
L_EC9000:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_EC9003:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_EC900B;
    goto L_EC9008;
L_EC9008:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_EC900B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9337;
    goto L_EC9016;
L_EC9016:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_EC934E;
    goto L_EC9021;
L_EC9021:
    ecx = (uint32_t)((uint32_t)0xECEE98u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9034;
L_EC9034:
    if ((f.sf == f.of)) goto L_EC9043;
    goto L_EC9036;
L_EC9036:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xECEFF8u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_EC9043:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_EC904E;
    goto L_EC9048;
L_EC9048:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_EC904E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9057;
L_EC9057:
    goto L_EC905E;
L_EC9059:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_EC905E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC9312;
    goto L_EC9076;
L_EC9076:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC9094;
    goto L_EC9086;
L_EC9086:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_EC9094:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90D4;
L_EC90D4:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90DD;
L_EC90DD:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_EC92F4;
    goto L_EC90EB;
L_EC90EB:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_EC9102;
    goto L_EC90F5;
L_EC90F5:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_EC930F;
L_EC9102:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9109;
L_EC9109:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9113;
L_EC9113:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9118;
L_EC9118:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC911D;
L_EC911D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_EC9312;
L_EC9128:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC912D;
L_EC912D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9137;
L_EC9137:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC913C;
L_EC913C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9140;
L_EC9140:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_EC9312;
L_EC914E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_EC915B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC91BC;
    goto L_EC916A;
L_EC916A:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_EC9177:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_EC9198;
    goto L_EC9194;
L_EC9194:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_EC919F;
    goto L_EC9198;
L_EC9198:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_EC919F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_EC91AB;
    goto L_EC91A8;
L_EC91A8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_EC91AB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9177;
    goto L_EC91BC;
L_EC91BC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC915B;
    goto L_EC91CB;
L_EC91CB:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC920D;
    goto L_EC91D6;
L_EC91D6:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_EC9208;
    goto L_EC91DD;
L_EC91DD:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC91D6;
    goto L_EC9208;
L_EC9208:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC925A;
    goto L_EC920D;
L_EC920D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_EC925A;
    goto L_EC9218;
L_EC9218:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_EC9221:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_EC922A;
    goto L_EC9227;
L_EC9227:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC922A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_EC9221;
    goto L_EC9250;
L_EC9250:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_EC925A;
    goto L_EC9255;
L_EC9255:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_EC925A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_EC9276;
    goto L_EC9265;
L_EC9265:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_EC92AA;
    goto L_EC9276;
L_EC9276:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A7;
    goto L_EC927C;
L_EC927C:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A2;
    goto L_EC9286;
L_EC9286:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_EC929C;
    goto L_EC9295;
L_EC9295:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_EC92AA;
L_EC929C:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_EC92AA;
L_EC92A2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_EC92AA;
L_EC92A7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_EC92AA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC92D7;
    goto L_EC92B4;
L_EC92B4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_EC9312;
L_EC92D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_EC9312;
L_EC92F4:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_EC930F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_EC9312:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_EC9059;
    goto L_EC931C;
L_EC931C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_EC935D;
L_EC932E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_EC9355;
L_EC9337:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_EC935D;
L_EC934E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_EC9355:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_EC935D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xEC9380u; SPILL(); f_EC1D4E(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC8D56u: goto L_EC8D56; case 0xEC8D62u: goto L_EC8D62; case 0xEC8D69u: goto L_EC8D69; case 0xEC8D71u: goto L_EC8D71; case 0xEC8D73u: goto L_EC8D73; case 0xEC8D77u: goto L_EC8D77; case 0xEC8D88u: goto L_EC8D88; case 0xEC8D8Au: goto L_EC8D8A; case 0xEC8D8Du: goto L_EC8D8D; case 0xEC8D95u: goto L_EC8D95; case 0xEC8D99u: goto L_EC8D99; case 0xEC8DA2u: goto L_EC8DA2; case 0xEC8DA6u: goto L_EC8DA6; case 0xEC8DB2u: goto L_EC8DB2; case 0xEC8DBBu: goto L_EC8DBB; case 0xEC8DC6u: goto L_EC8DC6; case 0xEC8DD7u: goto L_EC8DD7; case 0xEC8DDBu: goto L_EC8DDB; case 0xEC8DDFu: goto L_EC8DDF; case 0xEC8DE3u: goto L_EC8DE3; case 0xEC8DE7u: goto L_EC8DE7; case 0xEC8DEFu: goto L_EC8DEF; case 0xEC8DF3u: goto L_EC8DF3; case 0xEC8DFDu: goto L_EC8DFD; case 0xEC8E01u: goto L_EC8E01; case 0xEC8E06u: goto L_EC8E06; case 0xEC8E12u: goto L_EC8E12; case 0xEC8E27u: goto L_EC8E27; case 0xEC8E2Fu: goto L_EC8E2F; case 0xEC8E37u: goto L_EC8E37; case 0xEC8E3Cu: goto L_EC8E3C; case 0xEC8E40u: goto L_EC8E40; case 0xEC8E46u: goto L_EC8E46; case 0xEC8E50u: goto L_EC8E50; case 0xEC8E53u: goto L_EC8E53; case 0xEC8E56u: goto L_EC8E56; case 0xEC8E5Au: goto L_EC8E5A; case 0xEC8E6Fu: goto L_EC8E6F; case 0xEC8E73u: goto L_EC8E73; case 0xEC8E77u: goto L_EC8E77; case 0xEC8E7Cu: goto L_EC8E7C; case 0xEC8E88u: goto L_EC8E88; case 0xEC8E8Au: goto L_EC8E8A; case 0xEC8E90u: goto L_EC8E90; case 0xEC8E94u: goto L_EC8E94; case 0xEC8E96u: goto L_EC8E96; case 0xEC8E9Au: goto L_EC8E9A; case 0xEC8EA0u: goto L_EC8EA0; case 0xEC8EABu: goto L_EC8EAB; case 0xEC8EAEu: goto L_EC8EAE; case 0xEC8EB2u: goto L_EC8EB2; case 0xEC8EB4u: goto L_EC8EB4; case 0xEC8EC1u: goto L_EC8EC1; case 0xEC8EC8u: goto L_EC8EC8; case 0xEC8ED6u: goto L_EC8ED6; case 0xEC8EDDu: goto L_EC8EDD; case 0xEC8EE5u: goto L_EC8EE5; case 0xEC8EE9u: goto L_EC8EE9; case 0xEC8EECu: goto L_EC8EEC; case 0xEC8EF2u: goto L_EC8EF2; case 0xEC8EF9u: goto L_EC8EF9; case 0xEC8F05u: goto L_EC8F05; case 0xEC8F0Cu: goto L_EC8F0C; case 0xEC8F11u: goto L_EC8F11; case 0xEC8F14u: goto L_EC8F14; case 0xEC8F18u: goto L_EC8F18; case 0xEC8F1Eu: goto L_EC8F1E; case 0xEC8F21u: goto L_EC8F21; case 0xEC8F29u: goto L_EC8F29; case 0xEC8F2Du: goto L_EC8F2D; case 0xEC8F33u: goto L_EC8F33; case 0xEC8F41u: goto L_EC8F41; case 0xEC8F45u: goto L_EC8F45; case 0xEC8F47u: goto L_EC8F47; case 0xEC8F56u: goto L_EC8F56; case 0xEC8F5Eu: goto L_EC8F5E; case 0xEC8F64u: goto L_EC8F64; case 0xEC8F67u: goto L_EC8F67; case 0xEC8F6Eu: goto L_EC8F6E; case 0xEC8F78u: goto L_EC8F78; case 0xEC8F7Au: goto L_EC8F7A; case 0xEC8F7Eu: goto L_EC8F7E; case 0xEC8F87u: goto L_EC8F87; case 0xEC8F89u: goto L_EC8F89; case 0xEC8F90u: goto L_EC8F90; case 0xEC8F94u: goto L_EC8F94; case 0xEC8FA6u: goto L_EC8FA6; case 0xEC8FA9u: goto L_EC8FA9; case 0xEC8FADu: goto L_EC8FAD; case 0xEC8FAFu: goto L_EC8FAF; case 0xEC8FB4u: goto L_EC8FB4; case 0xEC8FB9u: goto L_EC8FB9; case 0xEC8FC1u: goto L_EC8FC1; case 0xEC8FC4u: goto L_EC8FC4; case 0xEC8FC8u: goto L_EC8FC8; case 0xEC8FCDu: goto L_EC8FCD; case 0xEC8FD3u: goto L_EC8FD3; case 0xEC8FD9u: goto L_EC8FD9; case 0xEC8FF6u: goto L_EC8FF6; case 0xEC8FF8u: goto L_EC8FF8; case 0xEC9000u: goto L_EC9000; case 0xEC9003u: goto L_EC9003; case 0xEC9008u: goto L_EC9008; case 0xEC900Bu: goto L_EC900B; case 0xEC9016u: goto L_EC9016; case 0xEC9021u: goto L_EC9021; case 0xEC9034u: goto L_EC9034; case 0xEC9036u: goto L_EC9036; case 0xEC9043u: goto L_EC9043; case 0xEC9048u: goto L_EC9048; case 0xEC904Eu: goto L_EC904E; case 0xEC9057u: goto L_EC9057; case 0xEC9059u: goto L_EC9059; case 0xEC905Eu: goto L_EC905E; case 0xEC9076u: goto L_EC9076; case 0xEC9086u: goto L_EC9086; case 0xEC9094u: goto L_EC9094; case 0xEC90D4u: goto L_EC90D4; case 0xEC90DDu: goto L_EC90DD; case 0xEC90EBu: goto L_EC90EB; case 0xEC90F5u: goto L_EC90F5; case 0xEC9102u: goto L_EC9102; case 0xEC9109u: goto L_EC9109; case 0xEC9113u: goto L_EC9113; case 0xEC9118u: goto L_EC9118; case 0xEC911Du: goto L_EC911D; case 0xEC9128u: goto L_EC9128; case 0xEC912Du: goto L_EC912D; case 0xEC9137u: goto L_EC9137; case 0xEC913Cu: goto L_EC913C; case 0xEC9140u: goto L_EC9140; case 0xEC914Eu: goto L_EC914E; case 0xEC915Bu: goto L_EC915B; case 0xEC916Au: goto L_EC916A; case 0xEC9177u: goto L_EC9177; case 0xEC9194u: goto L_EC9194; case 0xEC9198u: goto L_EC9198; case 0xEC919Fu: goto L_EC919F; case 0xEC91A8u: goto L_EC91A8; case 0xEC91ABu: goto L_EC91AB; case 0xEC91BCu: goto L_EC91BC; case 0xEC91CBu: goto L_EC91CB; case 0xEC91D6u: goto L_EC91D6; case 0xEC91DDu: goto L_EC91DD; case 0xEC9208u: goto L_EC9208; case 0xEC920Du: goto L_EC920D; case 0xEC9218u: goto L_EC9218; case 0xEC9221u: goto L_EC9221; case 0xEC9227u: goto L_EC9227; case 0xEC922Au: goto L_EC922A; case 0xEC9250u: goto L_EC9250; case 0xEC9255u: goto L_EC9255; case 0xEC925Au: goto L_EC925A; case 0xEC9265u: goto L_EC9265; case 0xEC9276u: goto L_EC9276; case 0xEC927Cu: goto L_EC927C; case 0xEC9286u: goto L_EC9286; case 0xEC9295u: goto L_EC9295; case 0xEC929Cu: goto L_EC929C; case 0xEC92A2u: goto L_EC92A2; case 0xEC92A7u: goto L_EC92A7; case 0xEC92AAu: goto L_EC92AA; case 0xEC92B4u: goto L_EC92B4; case 0xEC92D7u: goto L_EC92D7; case 0xEC92F4u: goto L_EC92F4; case 0xEC930Fu: goto L_EC930F; case 0xEC9312u: goto L_EC9312; case 0xEC931Cu: goto L_EC931C; case 0xEC932Eu: goto L_EC932E; case 0xEC9337u: goto L_EC9337; case 0xEC934Eu: goto L_EC934E; case 0xEC9355u: goto L_EC9355; case 0xEC935Du: goto L_EC935D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC8F7E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC8F7E;
L_EC8D56:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_EC8F7E;
    goto L_EC8D62;
L_EC8D62:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC9385u)); goto L_dispatch; }
L_EC8D69:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8D77;
    goto L_EC8D71;
L_EC8D71:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_EC8D73:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_EC8D56;
L_EC8D77:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_EC8D8D;
    goto L_EC8D88;
L_EC8D88:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_EC8D8A:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8D8D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_EC8DB2;
    goto L_EC8D95;
L_EC8D95:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8DA6;
    goto L_EC8D99;
L_EC8D99:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_EC8F1E;
    goto L_EC8DA2;
L_EC8DA2:
    ecx = (uint32_t)(esi);
    goto L_EC8D56;
L_EC8DA6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_EC8D56;
L_EC8DB2:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8DBB:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8D71;
    goto L_EC8DC6;
L_EC8DC6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_EC8DDB;
    goto L_EC8DD7;
L_EC8DD7:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8DDB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8DDF;
L_EC8DDF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8DE3;
L_EC8DE3:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8DA2;
    goto L_EC8DE7;
L_EC8DE7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC8F1E;
    goto L_EC8DEF;
L_EC8DEF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC8DFD;
    goto L_EC8DF3;
L_EC8DF3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8F1E;
    goto L_EC8DFD;
L_EC8DFD:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8E01:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8E06:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8D71;
    goto L_EC8E12;
L_EC8E12:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_EC8D88;
    goto L_EC8E27;
L_EC8E27:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8DA2;
    goto L_EC8E2F;
L_EC8E2F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_EC8F47;
L_EC8E37:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_EC8E56;
L_EC8E3C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8E5A;
    goto L_EC8E40;
L_EC8E40:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_EC8E50;
    goto L_EC8E46;
L_EC8E46:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_EC8E53;
L_EC8E50:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8E53:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8E56:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8E3C;
    goto L_EC8E5A;
L_EC8E5A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_EC8DD7;
    goto L_EC8E6F;
L_EC8E6F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8E73;
L_EC8E73:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_EC8E01;
    goto L_EC8E77;
L_EC8E77:
    goto L_EC8DE7;
L_EC8E7C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_EC8EAE;
    goto L_EC8E88;
L_EC8E88:
    goto L_EC8E90;
L_EC8E8A:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8E90:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8E8A;
    goto L_EC8E94;
L_EC8E94:
    goto L_EC8EAE;
L_EC8E96:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8E6F;
    goto L_EC8E9A;
L_EC8E9A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_EC8EAB;
    goto L_EC8EA0;
L_EC8EA0:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8EAB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8EAE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8E96;
    goto L_EC8EB2;
L_EC8EB2:
    goto L_EC8E6F;
L_EC8EB4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8E2F;
    goto L_EC8EC1;
L_EC8EC1:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D73;
L_EC8EC8:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_EC8EDD;
    goto L_EC8ED6;
L_EC8ED6:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D73;
L_EC8EDD:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_EC8F05;
    goto L_EC8EE5;
L_EC8EE5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8EF9;
    goto L_EC8EE9;
L_EC8EE9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_EC8EEC:
    if (!f.zf) goto L_EC8E2F;
    goto L_EC8EF2;
L_EC8EF2:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8EF9:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC8D56;
L_EC8F05:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_EC8D8A;
L_EC8F0C:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_EC8F14;
L_EC8F11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8F14:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC8F11;
    goto L_EC8F18;
L_EC8F18:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8ED6;
    goto L_EC8F1E;
L_EC8F1E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_EC8F47;
L_EC8F21:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_EC8ED6;
    goto L_EC8F29;
L_EC8F29:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_EC8EEC;
L_EC8F2D:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_EC8F7A;
    goto L_EC8F33;
L_EC8F33:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_EC8F05;
    goto L_EC8F41;
L_EC8F41:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_EC8EF9;
    goto L_EC8F45;
L_EC8F45:
    edx = (uint32_t)(ecx);
L_EC8F47:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_EC932E;
    goto L_EC8F56;
L_EC8F56:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_EC8F6E;
    goto L_EC8F5E;
L_EC8F5E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_EC8F67;
    goto L_EC8F64;
L_EC8F64:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_EC8F67:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_EC8F6E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_EC9355;
    goto L_EC8F78;
L_EC8F78:
    goto L_EC8FD3;
L_EC8F7A:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_EC8F7E:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_EC8D56;
    goto L_EC8F87;
L_EC8F87:
    goto L_EC8F47;
L_EC8F89:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_EC8FA9;
L_EC8F90:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FB4;
    goto L_EC8F94;
L_EC8F94:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FAF;
    goto L_EC8FA6;
L_EC8FA6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FA9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8F90;
    goto L_EC8FAD;
L_EC8FAD:
    goto L_EC8FB4;
L_EC8FAF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_EC8FB4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_EC8FC4;
L_EC8FB9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8F1E;
    goto L_EC8FC1;
L_EC8FC1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FC4:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8FB9;
    goto L_EC8FC8;
L_EC8FC8:
    goto L_EC8F1E;
L_EC8FCD:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8FD3:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_EC8FCD;
    goto L_EC8FD9;
L_EC8FD9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC8FE9u; SPILL(); f_ECA2DD(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_EC8FF8;
    goto L_EC8FF6;
L_EC8FF6:
    eax = (uint32_t)(neg32(eax, &f));
L_EC8FF8:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_EC9003;
    goto L_EC9000;
L_EC9000:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_EC9003:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_EC900B;
    goto L_EC9008;
L_EC9008:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_EC900B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9337;
    goto L_EC9016;
L_EC9016:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_EC934E;
    goto L_EC9021;
L_EC9021:
    ecx = (uint32_t)((uint32_t)0xECEE98u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9034;
L_EC9034:
    if ((f.sf == f.of)) goto L_EC9043;
    goto L_EC9036;
L_EC9036:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xECEFF8u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_EC9043:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_EC904E;
    goto L_EC9048;
L_EC9048:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_EC904E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9057;
L_EC9057:
    goto L_EC905E;
L_EC9059:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_EC905E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC9312;
    goto L_EC9076;
L_EC9076:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC9094;
    goto L_EC9086;
L_EC9086:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_EC9094:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90D4;
L_EC90D4:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90DD;
L_EC90DD:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_EC92F4;
    goto L_EC90EB;
L_EC90EB:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_EC9102;
    goto L_EC90F5;
L_EC90F5:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_EC930F;
L_EC9102:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9109;
L_EC9109:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9113;
L_EC9113:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9118;
L_EC9118:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC911D;
L_EC911D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_EC9312;
L_EC9128:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC912D;
L_EC912D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9137;
L_EC9137:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC913C;
L_EC913C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9140;
L_EC9140:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_EC9312;
L_EC914E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_EC915B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC91BC;
    goto L_EC916A;
L_EC916A:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_EC9177:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_EC9198;
    goto L_EC9194;
L_EC9194:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_EC919F;
    goto L_EC9198;
L_EC9198:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_EC919F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_EC91AB;
    goto L_EC91A8;
L_EC91A8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_EC91AB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9177;
    goto L_EC91BC;
L_EC91BC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC915B;
    goto L_EC91CB;
L_EC91CB:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC920D;
    goto L_EC91D6;
L_EC91D6:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_EC9208;
    goto L_EC91DD;
L_EC91DD:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC91D6;
    goto L_EC9208;
L_EC9208:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC925A;
    goto L_EC920D;
L_EC920D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_EC925A;
    goto L_EC9218;
L_EC9218:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_EC9221:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_EC922A;
    goto L_EC9227;
L_EC9227:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC922A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_EC9221;
    goto L_EC9250;
L_EC9250:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_EC925A;
    goto L_EC9255;
L_EC9255:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_EC925A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_EC9276;
    goto L_EC9265;
L_EC9265:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_EC92AA;
    goto L_EC9276;
L_EC9276:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A7;
    goto L_EC927C;
L_EC927C:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A2;
    goto L_EC9286;
L_EC9286:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_EC929C;
    goto L_EC9295;
L_EC9295:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_EC92AA;
L_EC929C:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_EC92AA;
L_EC92A2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_EC92AA;
L_EC92A7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_EC92AA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC92D7;
    goto L_EC92B4;
L_EC92B4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_EC9312;
L_EC92D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_EC9312;
L_EC92F4:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_EC930F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_EC9312:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_EC9059;
    goto L_EC931C;
L_EC931C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_EC935D;
L_EC932E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_EC9355;
L_EC9337:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_EC935D;
L_EC934E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_EC9355:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_EC935D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xEC9380u; SPILL(); f_EC1D4E(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC8D56u: goto L_EC8D56; case 0xEC8D62u: goto L_EC8D62; case 0xEC8D69u: goto L_EC8D69; case 0xEC8D71u: goto L_EC8D71; case 0xEC8D73u: goto L_EC8D73; case 0xEC8D77u: goto L_EC8D77; case 0xEC8D88u: goto L_EC8D88; case 0xEC8D8Au: goto L_EC8D8A; case 0xEC8D8Du: goto L_EC8D8D; case 0xEC8D95u: goto L_EC8D95; case 0xEC8D99u: goto L_EC8D99; case 0xEC8DA2u: goto L_EC8DA2; case 0xEC8DA6u: goto L_EC8DA6; case 0xEC8DB2u: goto L_EC8DB2; case 0xEC8DBBu: goto L_EC8DBB; case 0xEC8DC6u: goto L_EC8DC6; case 0xEC8DD7u: goto L_EC8DD7; case 0xEC8DDBu: goto L_EC8DDB; case 0xEC8DDFu: goto L_EC8DDF; case 0xEC8DE3u: goto L_EC8DE3; case 0xEC8DE7u: goto L_EC8DE7; case 0xEC8DEFu: goto L_EC8DEF; case 0xEC8DF3u: goto L_EC8DF3; case 0xEC8DFDu: goto L_EC8DFD; case 0xEC8E01u: goto L_EC8E01; case 0xEC8E06u: goto L_EC8E06; case 0xEC8E12u: goto L_EC8E12; case 0xEC8E27u: goto L_EC8E27; case 0xEC8E2Fu: goto L_EC8E2F; case 0xEC8E37u: goto L_EC8E37; case 0xEC8E3Cu: goto L_EC8E3C; case 0xEC8E40u: goto L_EC8E40; case 0xEC8E46u: goto L_EC8E46; case 0xEC8E50u: goto L_EC8E50; case 0xEC8E53u: goto L_EC8E53; case 0xEC8E56u: goto L_EC8E56; case 0xEC8E5Au: goto L_EC8E5A; case 0xEC8E6Fu: goto L_EC8E6F; case 0xEC8E73u: goto L_EC8E73; case 0xEC8E77u: goto L_EC8E77; case 0xEC8E7Cu: goto L_EC8E7C; case 0xEC8E88u: goto L_EC8E88; case 0xEC8E8Au: goto L_EC8E8A; case 0xEC8E90u: goto L_EC8E90; case 0xEC8E94u: goto L_EC8E94; case 0xEC8E96u: goto L_EC8E96; case 0xEC8E9Au: goto L_EC8E9A; case 0xEC8EA0u: goto L_EC8EA0; case 0xEC8EABu: goto L_EC8EAB; case 0xEC8EAEu: goto L_EC8EAE; case 0xEC8EB2u: goto L_EC8EB2; case 0xEC8EB4u: goto L_EC8EB4; case 0xEC8EC1u: goto L_EC8EC1; case 0xEC8EC8u: goto L_EC8EC8; case 0xEC8ED6u: goto L_EC8ED6; case 0xEC8EDDu: goto L_EC8EDD; case 0xEC8EE5u: goto L_EC8EE5; case 0xEC8EE9u: goto L_EC8EE9; case 0xEC8EECu: goto L_EC8EEC; case 0xEC8EF2u: goto L_EC8EF2; case 0xEC8EF9u: goto L_EC8EF9; case 0xEC8F05u: goto L_EC8F05; case 0xEC8F0Cu: goto L_EC8F0C; case 0xEC8F11u: goto L_EC8F11; case 0xEC8F14u: goto L_EC8F14; case 0xEC8F18u: goto L_EC8F18; case 0xEC8F1Eu: goto L_EC8F1E; case 0xEC8F21u: goto L_EC8F21; case 0xEC8F29u: goto L_EC8F29; case 0xEC8F2Du: goto L_EC8F2D; case 0xEC8F33u: goto L_EC8F33; case 0xEC8F41u: goto L_EC8F41; case 0xEC8F45u: goto L_EC8F45; case 0xEC8F47u: goto L_EC8F47; case 0xEC8F56u: goto L_EC8F56; case 0xEC8F5Eu: goto L_EC8F5E; case 0xEC8F64u: goto L_EC8F64; case 0xEC8F67u: goto L_EC8F67; case 0xEC8F6Eu: goto L_EC8F6E; case 0xEC8F78u: goto L_EC8F78; case 0xEC8F7Au: goto L_EC8F7A; case 0xEC8F7Eu: goto L_EC8F7E; case 0xEC8F87u: goto L_EC8F87; case 0xEC8F89u: goto L_EC8F89; case 0xEC8F90u: goto L_EC8F90; case 0xEC8F94u: goto L_EC8F94; case 0xEC8FA6u: goto L_EC8FA6; case 0xEC8FA9u: goto L_EC8FA9; case 0xEC8FADu: goto L_EC8FAD; case 0xEC8FAFu: goto L_EC8FAF; case 0xEC8FB4u: goto L_EC8FB4; case 0xEC8FB9u: goto L_EC8FB9; case 0xEC8FC1u: goto L_EC8FC1; case 0xEC8FC4u: goto L_EC8FC4; case 0xEC8FC8u: goto L_EC8FC8; case 0xEC8FCDu: goto L_EC8FCD; case 0xEC8FD3u: goto L_EC8FD3; case 0xEC8FD9u: goto L_EC8FD9; case 0xEC8FF6u: goto L_EC8FF6; case 0xEC8FF8u: goto L_EC8FF8; case 0xEC9000u: goto L_EC9000; case 0xEC9003u: goto L_EC9003; case 0xEC9008u: goto L_EC9008; case 0xEC900Bu: goto L_EC900B; case 0xEC9016u: goto L_EC9016; case 0xEC9021u: goto L_EC9021; case 0xEC9034u: goto L_EC9034; case 0xEC9036u: goto L_EC9036; case 0xEC9043u: goto L_EC9043; case 0xEC9048u: goto L_EC9048; case 0xEC904Eu: goto L_EC904E; case 0xEC9057u: goto L_EC9057; case 0xEC9059u: goto L_EC9059; case 0xEC905Eu: goto L_EC905E; case 0xEC9076u: goto L_EC9076; case 0xEC9086u: goto L_EC9086; case 0xEC9094u: goto L_EC9094; case 0xEC90D4u: goto L_EC90D4; case 0xEC90DDu: goto L_EC90DD; case 0xEC90EBu: goto L_EC90EB; case 0xEC90F5u: goto L_EC90F5; case 0xEC9102u: goto L_EC9102; case 0xEC9109u: goto L_EC9109; case 0xEC9113u: goto L_EC9113; case 0xEC9118u: goto L_EC9118; case 0xEC911Du: goto L_EC911D; case 0xEC9128u: goto L_EC9128; case 0xEC912Du: goto L_EC912D; case 0xEC9137u: goto L_EC9137; case 0xEC913Cu: goto L_EC913C; case 0xEC9140u: goto L_EC9140; case 0xEC914Eu: goto L_EC914E; case 0xEC915Bu: goto L_EC915B; case 0xEC916Au: goto L_EC916A; case 0xEC9177u: goto L_EC9177; case 0xEC9194u: goto L_EC9194; case 0xEC9198u: goto L_EC9198; case 0xEC919Fu: goto L_EC919F; case 0xEC91A8u: goto L_EC91A8; case 0xEC91ABu: goto L_EC91AB; case 0xEC91BCu: goto L_EC91BC; case 0xEC91CBu: goto L_EC91CB; case 0xEC91D6u: goto L_EC91D6; case 0xEC91DDu: goto L_EC91DD; case 0xEC9208u: goto L_EC9208; case 0xEC920Du: goto L_EC920D; case 0xEC9218u: goto L_EC9218; case 0xEC9221u: goto L_EC9221; case 0xEC9227u: goto L_EC9227; case 0xEC922Au: goto L_EC922A; case 0xEC9250u: goto L_EC9250; case 0xEC9255u: goto L_EC9255; case 0xEC925Au: goto L_EC925A; case 0xEC9265u: goto L_EC9265; case 0xEC9276u: goto L_EC9276; case 0xEC927Cu: goto L_EC927C; case 0xEC9286u: goto L_EC9286; case 0xEC9295u: goto L_EC9295; case 0xEC929Cu: goto L_EC929C; case 0xEC92A2u: goto L_EC92A2; case 0xEC92A7u: goto L_EC92A7; case 0xEC92AAu: goto L_EC92AA; case 0xEC92B4u: goto L_EC92B4; case 0xEC92D7u: goto L_EC92D7; case 0xEC92F4u: goto L_EC92F4; case 0xEC930Fu: goto L_EC930F; case 0xEC9312u: goto L_EC9312; case 0xEC931Cu: goto L_EC931C; case 0xEC932Eu: goto L_EC932E; case 0xEC9337u: goto L_EC9337; case 0xEC934Eu: goto L_EC934E; case 0xEC9355u: goto L_EC9355; case 0xEC935Du: goto L_EC935D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC8F89(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC8F89;
L_EC8F1E:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_EC8F47;
L_EC8F47:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_EC932E;
    goto L_EC8F56;
L_EC8F56:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_EC8F6E;
    goto L_EC8F5E;
L_EC8F5E:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_EC8F67;
    goto L_EC8F64;
L_EC8F64:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_EC8F67:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_EC8F6E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_EC9355;
    goto L_EC8F78;
L_EC8F78:
    goto L_EC8FD3;
L_EC8F89:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_EC8FA9;
L_EC8F90:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FB4;
    goto L_EC8F94;
L_EC8F94:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8FAF;
    goto L_EC8FA6;
L_EC8FA6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FA9:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8F90;
    goto L_EC8FAD;
L_EC8FAD:
    goto L_EC8FB4;
L_EC8FAF:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_EC8FB4:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_EC8FC4;
L_EC8FB9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC8F1E;
    goto L_EC8FC1;
L_EC8FC1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_EC8FC4:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_EC8FB9;
    goto L_EC8FC8;
L_EC8FC8:
    goto L_EC8F1E;
L_EC8FCD:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC8FD3:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_EC8FCD;
    goto L_EC8FD9;
L_EC8FD9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC8FE9u; SPILL(); f_ECA2DD(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_EC8FF8;
    goto L_EC8FF6;
L_EC8FF6:
    eax = (uint32_t)(neg32(eax, &f));
L_EC8FF8:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_EC9003;
    goto L_EC9000;
L_EC9000:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_EC9003:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_EC900B;
    goto L_EC9008;
L_EC9008:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_EC900B:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9337;
    goto L_EC9016;
L_EC9016:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_EC934E;
    goto L_EC9021;
L_EC9021:
    ecx = (uint32_t)((uint32_t)0xECEE98u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9034;
L_EC9034:
    if ((f.sf == f.of)) goto L_EC9043;
    goto L_EC9036;
L_EC9036:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xECEFF8u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_EC9043:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_EC904E;
    goto L_EC9048;
L_EC9048:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_EC904E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_EC931C;
    goto L_EC9057;
L_EC9057:
    goto L_EC905E;
L_EC9059:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_EC905E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_EC9312;
    goto L_EC9076;
L_EC9076:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC9094;
    goto L_EC9086;
L_EC9086:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_EC9094:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90D4;
L_EC90D4:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_EC92F4;
    goto L_EC90DD;
L_EC90DD:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_EC92F4;
    goto L_EC90EB;
L_EC90EB:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_EC9102;
    goto L_EC90F5;
L_EC90F5:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_EC930F;
L_EC9102:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9109;
L_EC9109:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9113;
L_EC9113:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC9118;
L_EC9118:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_EC9128;
    goto L_EC911D;
L_EC911D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_EC9312;
L_EC9128:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC912D;
L_EC912D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9137;
L_EC9137:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC913C;
L_EC913C:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_EC914E;
    goto L_EC9140;
L_EC9140:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_EC9312;
L_EC914E:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_EC915B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC91BC;
    goto L_EC916A;
L_EC916A:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_EC9177:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_EC9198;
    goto L_EC9194;
L_EC9194:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_EC919F;
    goto L_EC9198;
L_EC9198:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_EC919F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_EC91AB;
    goto L_EC91A8;
L_EC91A8:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_EC91AB:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9177;
    goto L_EC91BC;
L_EC91BC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC915B;
    goto L_EC91CB;
L_EC91CB:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC920D;
    goto L_EC91D6;
L_EC91D6:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_EC9208;
    goto L_EC91DD;
L_EC91DD:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC91D6;
    goto L_EC9208;
L_EC9208:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC925A;
    goto L_EC920D;
L_EC920D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_EC925A;
    goto L_EC9218;
L_EC9218:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_EC9221:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_EC922A;
    goto L_EC9227;
L_EC9227:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_EC922A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_EC9221;
    goto L_EC9250;
L_EC9250:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_EC925A;
    goto L_EC9255;
L_EC9255:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_EC925A:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_EC9276;
    goto L_EC9265;
L_EC9265:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_EC92AA;
    goto L_EC9276;
L_EC9276:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A7;
    goto L_EC927C;
L_EC927C:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC92A2;
    goto L_EC9286;
L_EC9286:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_EC929C;
    goto L_EC9295;
L_EC9295:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_EC92AA;
L_EC929C:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_EC92AA;
L_EC92A2:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_EC92AA;
L_EC92A7:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_EC92AA:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC92D7;
    goto L_EC92B4;
L_EC92B4:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_EC9312;
L_EC92D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_EC9312;
L_EC92F4:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_EC930F:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_EC9312:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_EC9059;
    goto L_EC931C;
L_EC931C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_EC935D;
L_EC932E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_EC9355;
L_EC9337:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_EC935D;
L_EC934E:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_EC9355:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_EC935D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xEC9380u; SPILL(); f_EC1D4E(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_EC93B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC93B5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xECE0C0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x8000u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), (uint16_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0xCCCCCCCCu);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0xCCCCCCCCu);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3FFBCCCCu);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_EC9410;
    goto L_EC940A;
L_EC940A:
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)((uint8_t)0x2Du));
    goto L_EC9414;
L_EC9410:
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)((uint8_t)0x20u));
L_EC9414:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_EC9456;
    goto L_EC941F;
L_EC941F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_EC94F6;
    goto L_EC9427;
L_EC9427:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_EC94F6;
    goto L_EC942F;
L_EC942F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)ecx), &f);
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x20u, &f));
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)(((uint8_t)eax)));
    TS16((uint32_t)(ebx + 0x3u), (uint16_t)((uint16_t)0x3001u));
    TS8((uint32_t)(ebx + 0x5u), (uint8_t)((uint8_t)0x0u));
L_EC944E:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_EC9C61;
L_EC9456:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_EC94F6;
    goto L_EC945F;
L_EC945F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x80000000u);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_EC9477;
    goto L_EC9471;
L_EC9471:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_EC9492;
    goto L_EC9477;
L_EC9477:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x40000000u), &f);
    if (!f.zf) goto L_EC9492;
    goto L_EC947F;
L_EC947F:
    { uint32_t v_ = 0xECD140u; esp -= 4; M32(esp) = v_; }
    goto L_EC94D9;
L_EC9486:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC9492u; SPILL(); f_EC1499(c); RELOAD();
L_EC9492:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)edx), &f);
    if (f.zf) goto L_EC94AE;
    goto L_EC949A;
L_EC949A:
    (void)sub32(ecx, (uint32_t)0xC0000000u, &f);
    if (!f.zf) goto L_EC94AE;
    goto L_EC94A2;
L_EC94A2:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_EC94D4;
    goto L_EC94A7;
L_EC94A7:
    { uint32_t v_ = 0xECD138u; esp -= 4; M32(esp) = v_; }
    goto L_EC94BC;
L_EC94AE:
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_EC94D4;
    goto L_EC94B2;
L_EC94B2:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_EC94D4;
    goto L_EC94B7;
L_EC94B7:
    { uint32_t v_ = 0xECD130u; esp -= 4; M32(esp) = v_; }
L_EC94BC:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC94C7u; SPILL(); f_EC6B62(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_EC9486;
    goto L_EC94CE;
L_EC94CE:
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0x5u));
    goto L_EC94EF;
L_EC94D4:
    { uint32_t v_ = 0xECD128u; esp -= 4; M32(esp) = v_; }
L_EC94D9:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC94E4u; SPILL(); f_EC6B62(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_EC9486;
    goto L_EC94EB;
L_EC94EB:
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0x6u));
L_EC94EF:
    eax = (uint32_t)(logic32(0, &f));
    goto L_EC9C61;
L_EC94F6:
    ecx = (uint32_t)(((uint16_t)edx));
    ebx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x4D10u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x4Du; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xECBCED0Cu));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)ecx));
    ebx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xECEE98u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    if (f.zf) goto L_EC97E1;
    goto L_EC9545;
L_EC9545:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.sf) goto L_EC9558;
    goto L_EC9549;
L_EC9549:
    eax = (uint32_t)((uint32_t)0xECEFF8u);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x60u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
L_EC9558:
    if (f.zf) goto L_EC97E1;
    goto L_EC955E;
L_EC955E:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x54u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    if (f.zf) goto L_EC97D7;
    goto L_EC9570;
L_EC9570:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (f.cf) goto L_EC9596;
    goto L_EC9585;
L_EC9585:
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC6u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
L_EC9596:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx ^ M32((uint32_t)(ebp + 0xFFFFFFEAu))), &f));
    esi = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFEAu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    esi = (uint32_t)((uint32_t)(ecx + edx));
    edi = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.cf) goto L_EC987D;
    goto L_EC95D6;
L_EC95D6:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.cf) goto L_EC987D;
    goto L_EC95DF;
L_EC95DF:
    esi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_EC987D;
    goto L_EC95ED;
L_EC95ED:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_EC9607;
    goto L_EC95F7;
L_EC95F7:
    esi = (uint32_t)(logic32(0, &f));
L_EC95F9:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
L_EC95FC:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    goto L_EC97D9;
L_EC9607:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC962D;
    goto L_EC960E;
L_EC960E:
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC962D;
    goto L_EC9618;
L_EC9618:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f);
    if (!f.zf) goto L_EC962D;
    goto L_EC961D;
L_EC961D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if (!f.zf) goto L_EC962D;
    goto L_EC9622;
L_EC9622:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    goto L_EC97D9;
L_EC962D:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_EC9645;
    goto L_EC9632;
L_EC9632:
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC9645;
    goto L_EC963C;
L_EC963C:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (!f.zf) goto L_EC9645;
    goto L_EC9641;
L_EC9641:
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_EC95F9;
    goto L_EC9645;
L_EC9645:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)) & esi), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5u);
L_EC9652:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC96B6;
    goto L_EC9661;
L_EC9661:
    ecx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFFE0u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
L_EC966E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_EC968F;
    goto L_EC968B;
L_EC968B:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_EC9696;
    goto L_EC968F;
L_EC968F:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x1u);
L_EC9696:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)(eax));
    if (f.zf) goto L_EC96A2;
    goto L_EC969F;
L_EC969F:
    TS16((uint32_t)(esi), (uint16_t)(inc16(TL16((uint32_t)(esi)), &f)));
L_EC96A2:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF90u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFF94u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC966E;
    goto L_EC96B3;
L_EC96B3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_EC96B6:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFACu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9652;
    goto L_EC96C5;
L_EC96C5:
    edi = (uint32_t)(add32(edi, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC970B;
    goto L_EC96D0;
L_EC96D0:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_EC9706;
    goto L_EC96D9;
L_EC96D9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC96D0;
    goto L_EC9706;
L_EC9706:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9758;
    goto L_EC970B;
L_EC970B:
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (!f.sf) goto L_EC9758;
    goto L_EC9716;
L_EC9716:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, eax, &f));
L_EC971F:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_EC9728;
    goto L_EC9725;
L_EC9725:
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
L_EC9728:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_EC971F;
    goto L_EC974E;
L_EC974E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), eax, &f);
    if (f.zf) goto L_EC9758;
    goto L_EC9753;
L_EC9753:
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint16_t)0x1u), &f));
L_EC9758:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_EC9774;
    goto L_EC9763;
L_EC9763:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(ecx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_EC97A8;
    goto L_EC9774;
L_EC9774:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC97A5;
    goto L_EC977A;
L_EC977A:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC97A0;
    goto L_EC9784;
L_EC9784:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF6u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_EC979A;
    goto L_EC9793;
L_EC9793:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_EC97A8;
L_EC979A:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), &f));
    goto L_EC97A8;
L_EC97A0:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), &f));
    goto L_EC97A8;
L_EC97A5:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), &f));
L_EC97A8:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC985D;
    goto L_EC97B6;
L_EC97B6:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA8u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
L_EC97D7:
    esi = (uint32_t)(logic32(0, &f));
L_EC97D9:
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_EC955E;
    goto L_EC97E1;
L_EC97E1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)0x3FFFu);
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.cf) goto L_EC9A99;
    goto L_EC97FA;
L_EC97FA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8000u), &f));
    esi = (uint32_t)((uint32_t)(edx + ecx));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    esi = (uint32_t)(((uint16_t)esi));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_EC9A7B;
    goto L_EC982F;
L_EC982F:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_EC9A7B;
    goto L_EC9838;
L_EC9838:
    eax = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_EC9A7B;
    goto L_EC9846;
L_EC9846:
    eax = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_EC989B;
    goto L_EC9850;
L_EC9850:
    eax = (uint32_t)(logic32(0, &f));
L_EC9852:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    goto L_EC9A96;
L_EC985D:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF2u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFA8u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)edi));
    goto L_EC97D7;
L_EC987D:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA8u)), ((uint16_t)esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    goto L_EC95FC;
L_EC989B:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_EC98BF;
    goto L_EC98A2;
L_EC98A2:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC98BF;
    goto L_EC98AC;
L_EC98AC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (!f.zf) goto L_EC98BF;
    goto L_EC98B1;
L_EC98B1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_EC98BF;
    goto L_EC98B6;
L_EC98B6:
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    goto L_EC9A99;
L_EC98BF:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_EC98DC;
    goto L_EC98C4;
L_EC98C4:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_EC98DC;
    goto L_EC98CE;
L_EC98CE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), eax, &f);
    if (!f.zf) goto L_EC98DC;
    goto L_EC98D3;
L_EC98D3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), eax, &f);
    if (f.zf) goto L_EC9852;
    goto L_EC98DC;
L_EC98DC:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5u);
L_EC98E9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC9943;
    goto L_EC98F8;
L_EC98F8:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFE0u));
L_EC9902:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    ebx = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(ebx, edx, &f);
    if (f.cf) goto L_EC9920;
    goto L_EC991C;
L_EC991C:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_EC9927;
    goto L_EC9920;
L_EC9920:
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x1u);
L_EC9927:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(ebx));
    if (f.zf) goto L_EC9933;
    goto L_EC9930;
L_EC9930:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_EC9933:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9902;
    goto L_EC9943;
L_EC9943:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFACu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC98E9;
    goto L_EC9952;
L_EC9952:
    esi = (uint32_t)(add32(esi, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC9994;
    goto L_EC995D;
L_EC995D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_EC998F;
    goto L_EC9964;
L_EC9964:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC995D;
    goto L_EC998F;
L_EC998F:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC99E1;
    goto L_EC9994;
L_EC9994:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (!f.sf) goto L_EC99E1;
    goto L_EC999F;
L_EC999F:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(add32(esi, eax, &f));
L_EC99A8:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_EC99B1;
    goto L_EC99AE;
L_EC99AE:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_EC99B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_EC99A8;
    goto L_EC99D7;
L_EC99D7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), eax, &f);
    if (f.zf) goto L_EC99E1;
    goto L_EC99DC;
L_EC99DC:
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint16_t)0x1u), &f));
L_EC99E1:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_EC99FD;
    goto L_EC99EC;
L_EC99EC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(ecx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_EC9A31;
    goto L_EC99FD;
L_EC99FD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC9A2E;
    goto L_EC9A03;
L_EC9A03:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_EC9A29;
    goto L_EC9A0D;
L_EC9A0D:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF6u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_EC9A23;
    goto L_EC9A1C;
L_EC9A1C:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_EC9A31;
L_EC9A23:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), &f));
    goto L_EC9A31;
L_EC9A29:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), &f));
    goto L_EC9A31;
L_EC9A2E:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), &f));
L_EC9A31:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_EC9A5E;
    goto L_EC9A3B;
L_EC9A3B:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA4u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_EC9A99;
L_EC9A5E:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF2u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFA4u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)esi));
    goto L_EC9A99;
L_EC9A7B:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
L_EC9A96:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_EC9A99:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x18u)) & (uint8_t)0x1u), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_EC9ADB;
    goto L_EC9AAB;
L_EC9AAB:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9ADB;
    goto L_EC9AB2;
L_EC9AB2:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)eax), &f);
    TS16((uint32_t)(edx + 0x3u), (uint16_t)((uint16_t)0x3001u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x20u, &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x5u), (uint8_t)((uint8_t)0x0u));
    goto L_EC944E;
L_EC9ADB:
    (void)sub32(edi, (uint32_t)0x15u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC9AE3;
    goto L_EC9AE0;
L_EC9AE0:
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_EC9AE3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3FFEu, &f));
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x8u);
L_EC9AFC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_EC9AFC;
    goto L_EC9B24;
L_EC9B24:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_EC9B5A;
    goto L_EC9B28;
L_EC9B28:
    esi = (uint32_t)(neg32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFu), &f));
    if ((f.zf || f.sf != f.of)) goto L_EC9B5A;
    goto L_EC9B32;
L_EC9B32:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_EC9B32;
    goto L_EC9B5A;
L_EC9B5A:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    ebx = (uint32_t)((uint32_t)(edx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_EC9C23;
    goto L_EC9B6E;
L_EC9B6E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x1u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(ecx + ecx));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(edx + edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_EC9BBD;
    goto L_EC9BB9;
L_EC9BB9:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_EC9BD5;
    goto L_EC9BBD;
L_EC9BBD:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_EC9BCB;
    goto L_EC9BC6;
L_EC9BC6:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_EC9BCE;
    goto L_EC9BCB;
L_EC9BCB:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
L_EC9BCE:
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_EC9BD5;
    goto L_EC9BD4;
L_EC9BD4:
    ecx = (uint32_t)(inc32(ecx, &f));
L_EC9BD5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_EC9BE6;
    goto L_EC9BE2;
L_EC9BE2:
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_EC9BE7;
    goto L_EC9BE6;
L_EC9BE6:
    ecx = (uint32_t)(inc32(ecx, &f));
L_EC9BE7:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    esi = (uint32_t)((uint32_t)(edi + edi));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x30u, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFEBu)) = (uint8_t)((uint8_t)0x0u);
    if ((!f.zf && f.sf == f.of)) goto L_EC9B6E;
    goto L_EC9C23;
L_EC9C23:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xFFFFFFFFu)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x35u, &f);
    if ((f.sf == f.of)) goto L_EC9C3B;
    goto L_EC9C2D;
L_EC9C2D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    goto L_EC9C76;
L_EC9C32:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x39u, &f);
    if (!f.zf) goto L_EC9C40;
    goto L_EC9C37;
L_EC9C37:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x30u));
    ebx = (uint32_t)(dec32(ebx, &f));
L_EC9C3B:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if (!f.cf) goto L_EC9C32;
    goto L_EC9C40;
L_EC9C40:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if (!f.cf) goto L_EC9C4C;
    goto L_EC9C48;
L_EC9C48:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS16((uint32_t)(eax), (uint16_t)(inc16(TL16((uint32_t)(eax)), &f)));
L_EC9C4C:
    TS8((uint32_t)(ebx), (uint8_t)(inc8(TL8((uint32_t)(ebx)), &f)));
L_EC9C4E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), ((uint8_t)eax), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
L_EC9C61:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xEC9C6Eu; SPILL(); f_EC1D4E(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC9C70:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_EC9C7A;
    goto L_EC9C75;
L_EC9C75:
    ebx = (uint32_t)(dec32(ebx, &f));
L_EC9C76:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_EC9C70;
    goto L_EC9C7A;
L_EC9C7A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_EC9C4E;
    goto L_EC9C81;
L_EC9C81:
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)edx), &f);
    TS8((uint32_t)(eax + 0x3u), (uint8_t)((uint8_t)0x1u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)edx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xDu), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    TS8((uint32_t)(eax + 0x5u), (uint8_t)((uint8_t)0x0u));
    goto L_EC944E;
}


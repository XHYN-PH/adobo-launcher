#include "funcs_vphysics.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1FD14FF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD14FF:
    { uint32_t t_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = 0x1FD1501u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_1FD1560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD1560:
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)edx), &f)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x17u, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    eax = (uint32_t)(add32(eax, (uint32_t)0x17080706u, &f));
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) | edx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | TL8((uint32_t)(edi))), &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(edi))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xDu), &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)edx), TL8((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(edi + edx)), &f));
    eax = (uint32_t)(adc32(eax, (uint32_t)0x27C1617u, &f));
    c->df = 1;
    TS32((uint32_t)(ecx + eax + 0xFFFFFFFDu), (uint32_t)(add32(TL32((uint32_t)(ecx + eax + 0xFFFFFFFDu)), esp, &f)));
    TS32((uint32_t)(eax + 0x9C01FD01u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x9C01FD01u)), eax, &f)));
    ebp = (uint32_t)(add32(ebp, edi, &f));
    TS32((uint32_t)(eax + 0xD401FD01u), (uint32_t)(add32(TL32((uint32_t)(eax + 0xD401FD01u)), edi, &f)));
    ebp = (uint32_t)(add32(ebp, edi, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    ebp = (uint32_t)(add32(ebp, edi, &f));
    TS32((uint32_t)(edx + eax), (uint32_t)(add32(TL32((uint32_t)(edx + eax)), ecx, &f)));
    c->df = 1;
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), ebp, &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    TS32((uint32_t)(edx + eax + 0xFFFFFFFDu), (uint32_t)(add32(TL32((uint32_t)(edx + eax + 0xFFFFFFFDu)), eax, &f)));
    TS32((uint32_t)(eax + 0x2u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x2u)), esp, &f)));
    c->df = 1;
    ebx = (uint32_t)(add32(ebx, esp, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), ecx, &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), TL8((uint32_t)(ebx)), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebx))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xBu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(0x80B0706u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ecx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(edx))), &f));
    { uint32_t t_ = edx; edx = (uint32_t)(eax); eax = (uint32_t)(t_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xFDu, &f));
    TS32((uint32_t)(ebx + 0xEA01FD03u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xEA01FD03u)), edx, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xFDu, &f));
    M32((uint32_t)(esp + eax + 0xFFFFFFFDu)) = (uint32_t)(add32(M32((uint32_t)(esp + eax + 0xFFFFFFFDu)), eax, &f));
    TS32((uint32_t)(ebx + 0x5u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x5u)), eax, &f)));
    c->df = 1;
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), ebp, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xFDu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), ebx, &f)));
    c->df = 1;
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    c->df = 1;
    TS32((uint32_t)(edi + 0x1FD05u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x1FD05u)), ecx, &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), ecx, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax + ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + ecx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8080808u, &f));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi)) | ((uint8_t)eax)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    f.cf = 1;
    ebp = (uint32_t)(logic32((uint32_t)(ebp | edi), &f));
    TS32((uint32_t)(0x2F01FD0Au), (uint32_t)(add32(TL32((uint32_t)(0x2F01FD0Au)), edx, &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    TS32((uint32_t)(ecx + 0xAu), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xAu)), ecx, &f)));
    c->df = 1;
    TS32((uint32_t)(edx + 0xBE01FD0Au), (uint32_t)(add32(TL32((uint32_t)(edx + 0xBE01FD0Au)), esp, &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    edx = (uint32_t)(add32(edx, ebx, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    esi = (uint32_t)(add32(esi, esi, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), edx, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebp), &f));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), ebp, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebp), &f));
    TS32((uint32_t)(ebp + 0x6u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0x6u)), eax, &f)));
    c->df = 1;
    TS32((uint32_t)(edx + 0xBu), (uint32_t)(add32(TL32((uint32_t)(edx + 0xBu)), ecx, &f)));
    c->df = 1;
    edx = (uint32_t)(add32(edx, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebp), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ecx, &f)));
    c->df = 1;
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xFDu), &f));
    TS32((uint32_t)(edi + 0xDB01FD08u), (uint32_t)(add32(TL32((uint32_t)(edi + 0xDB01FD08u)), edi, &f)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ebx >> 8))), &f)) << 8);
    edi = (uint32_t)(add32(edi, esi, &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ebx >> 8))), &f)) << 8);
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), edx, &f)));
    ebp = (uint32_t)(logic32((uint32_t)(ebp | edi), &f));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), ebp, &f)));
    ebp = (uint32_t)(logic32((uint32_t)(ebp | edi), &f));
    TS32((uint32_t)(ebx + 0x9u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x9u)), ecx, &f)));
    c->df = 1;
    TS32((uint32_t)(edi + 0x9u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x9u)), esp, &f)));
    c->df = 1;
    TS32((uint32_t)(ebx + 0x9F01FD09u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x9F01FD09u)), eax, &f)));
    ebp = (uint32_t)(logic32((uint32_t)(ebp | edi), &f));
    TS32((uint32_t)(ebx + 0xDD01FD09u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xDD01FD09u)), edi, &f)));
    ebp = (uint32_t)(logic32((uint32_t)(ebp | edi), &f));
    TS32((uint32_t)(edi + 0x1FD0Du), (uint32_t)(add32(TL32((uint32_t)(edi + 0x1FD0Du)), ebx, &f)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax + 0x9080706u)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | TL8((uint32_t)(edx))), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ecx), TL8((uint32_t)(ebx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x1Au), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xE1A1A1Au), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ecx), TL8((uint32_t)(edx)), &f));
    SPILL(); rt_unimpl(c, 0x1FD16EFu, "bndldx");
    TS8((uint32_t)(ecx), (uint8_t)(adc8(TL8((uint32_t)(ecx)), ((uint8_t)edx), &f)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)edx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)edx), TL8((uint32_t)(ebx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)eax), (uint8_t)0x15u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)edx), TL8((uint32_t)(esi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(eax)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xFu, &f));
    c->df = 1;
    TS32((uint32_t)(edi + 0xFu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xFu)), esp, &f)));
    c->df = 1;
    TS32((uint32_t)(ecx + edx + 0xFC901FDu), (uint32_t)(add32(TL32((uint32_t)(ecx + edx + 0xFC901FDu)), esp, &f)));
    c->df = 1;
    TS32((uint32_t)(ecx + 0x11u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x11u)), edx, &f)));
    c->df = 1;
    edi = (uint32_t)(add32(edi, esi, &f));
    ebp = (uint32_t)(adc32(ebp, edi, &f));
    TS32((uint32_t)(edx + 0x12u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x12u)), ecx, &f)));
    c->df = 1;
    eax = (uint32_t)(add32(eax, ebp, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(adc8(((uint8_t)(ebx >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    TS32((uint32_t)(eax + 0xEu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xEu)), esi, &f)));
    c->df = 1;
    TS32((uint32_t)(esi + ecx + 0xEA801FDu), (uint32_t)(add32(TL32((uint32_t)(esi + ecx + 0xEA801FDu)), ecx, &f)));
    c->df = 1;
    esp = (uint32_t)(add32(esp, eax, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    c->df = 1;
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), edi, &f)));
    edi = (uint32_t)(adc32(edi, ebp, &f));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    M32((uint32_t)(esp + ecx)) = (uint32_t)(add32(M32((uint32_t)(esp + ecx)), ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), TL8((uint32_t)(ebx + eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xCu, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x60C0C0Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x8u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x9u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | M8((uint32_t)(esp + ecx))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xBu), &f));
    SPILL(); rt_int3(c, 0x1FD1774u);
    { SPILL(); rt_call(c, 0x1FD1775u); return; }
}

void f_1FD15C8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD15C8:
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)ecx), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + ecx)), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebx))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(0x80B0706u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ecx))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(edx))), &f));
    { uint32_t t_ = edx; edx = (uint32_t)(eax); eax = (uint32_t)(t_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xFDu, &f));
    TS32((uint32_t)(ebx + 0xEA01FD03u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xEA01FD03u)), edx, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xFDu, &f));
    M32((uint32_t)(esp + eax + 0xFFFFFFFDu)) = (uint32_t)(add32(M32((uint32_t)(esp + eax + 0xFFFFFFFDu)), eax, &f));
    TS32((uint32_t)(ebx + 0x5u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x5u)), eax, &f)));
    c->df = 1;
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), ebp, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xFDu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), ebx, &f)));
    c->df = 1;
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    c->df = 1;
    TS32((uint32_t)(edi + 0x1FD05u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x1FD05u)), ecx, &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), ecx, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax + ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + ecx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8080808u, &f));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi)) | ((uint8_t)eax)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    f.cf = 1;
    ebp = (uint32_t)(logic32((uint32_t)(ebp | edi), &f));
    TS32((uint32_t)(0x2F01FD0Au), (uint32_t)(add32(TL32((uint32_t)(0x2F01FD0Au)), edx, &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    TS32((uint32_t)(ecx + 0xAu), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xAu)), ecx, &f)));
    c->df = 1;
    TS32((uint32_t)(edx + 0xBE01FD0Au), (uint32_t)(add32(TL32((uint32_t)(edx + 0xBE01FD0Au)), esp, &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    edx = (uint32_t)(add32(edx, ebx, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    esi = (uint32_t)(add32(esi, esi, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), edx, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebp), &f));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), ebp, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebp), &f));
    TS32((uint32_t)(ebp + 0x6u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0x6u)), eax, &f)));
    c->df = 1;
    TS32((uint32_t)(edx + 0xBu), (uint32_t)(add32(TL32((uint32_t)(edx + 0xBu)), ecx, &f)));
    c->df = 1;
    edx = (uint32_t)(add32(edx, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebp), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ecx, &f)));
    c->df = 1;
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xFDu), &f));
    TS32((uint32_t)(edi + 0xDB01FD08u), (uint32_t)(add32(TL32((uint32_t)(edi + 0xDB01FD08u)), edi, &f)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ebx >> 8))), &f)) << 8);
    edi = (uint32_t)(add32(edi, esi, &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ebx >> 8))), &f)) << 8);
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), edx, &f)));
    ebp = (uint32_t)(logic32((uint32_t)(ebp | edi), &f));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), ebp, &f)));
    ebp = (uint32_t)(logic32((uint32_t)(ebp | edi), &f));
    TS32((uint32_t)(ebx + 0x9u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x9u)), ecx, &f)));
    c->df = 1;
    TS32((uint32_t)(edi + 0x9u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x9u)), esp, &f)));
    c->df = 1;
    TS32((uint32_t)(ebx + 0x9F01FD09u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x9F01FD09u)), eax, &f)));
    ebp = (uint32_t)(logic32((uint32_t)(ebp | edi), &f));
    TS32((uint32_t)(ebx + 0xDD01FD09u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xDD01FD09u)), edi, &f)));
    ebp = (uint32_t)(logic32((uint32_t)(ebp | edi), &f));
    TS32((uint32_t)(edi + 0x1FD0Du), (uint32_t)(add32(TL32((uint32_t)(edi + 0x1FD0Du)), ebx, &f)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax + 0x9080706u)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | TL8((uint32_t)(edx))), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ecx), TL8((uint32_t)(ebx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x1Au), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xE1A1A1Au), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ecx), TL8((uint32_t)(edx)), &f));
    SPILL(); rt_unimpl(c, 0x1FD16EFu, "bndldx");
    TS8((uint32_t)(ecx), (uint8_t)(adc8(TL8((uint32_t)(ecx)), ((uint8_t)edx), &f)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)edx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)edx), TL8((uint32_t)(ebx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)eax), (uint8_t)0x15u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)edx), TL8((uint32_t)(esi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(eax)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xFu, &f));
    c->df = 1;
    TS32((uint32_t)(edi + 0xFu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xFu)), esp, &f)));
    c->df = 1;
    TS32((uint32_t)(ecx + edx + 0xFC901FDu), (uint32_t)(add32(TL32((uint32_t)(ecx + edx + 0xFC901FDu)), esp, &f)));
    c->df = 1;
    TS32((uint32_t)(ecx + 0x11u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x11u)), edx, &f)));
    c->df = 1;
    edi = (uint32_t)(add32(edi, esi, &f));
    ebp = (uint32_t)(adc32(ebp, edi, &f));
    TS32((uint32_t)(edx + 0x12u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x12u)), ecx, &f)));
    c->df = 1;
    eax = (uint32_t)(add32(eax, ebp, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(adc8(((uint8_t)(ebx >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    TS32((uint32_t)(eax + 0xEu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xEu)), esi, &f)));
    c->df = 1;
    TS32((uint32_t)(esi + ecx + 0xEA801FDu), (uint32_t)(add32(TL32((uint32_t)(esi + ecx + 0xEA801FDu)), ecx, &f)));
    c->df = 1;
    esp = (uint32_t)(add32(esp, eax, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    c->df = 1;
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), edi, &f)));
    edi = (uint32_t)(adc32(edi, ebp, &f));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    M32((uint32_t)(esp + ecx)) = (uint32_t)(add32(M32((uint32_t)(esp + ecx)), ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), TL8((uint32_t)(ebx + eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xCu, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x60C0C0Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x8u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x9u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | M8((uint32_t)(esp + ecx))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xBu), &f));
    SPILL(); rt_int3(c, 0x1FD1774u);
    { SPILL(); rt_call(c, 0x1FD1775u); return; }
}

void f_1FD1620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD1620:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(edx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx)) | ((uint8_t)eax)), &f)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax)), &f));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x8u, &f));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8080808u, &f));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi)) | ((uint8_t)eax)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    f.cf = 1;
    ebp = (uint32_t)(logic32((uint32_t)(ebp | edi), &f));
    TS32((uint32_t)(0x2F01FD0Au), (uint32_t)(add32(TL32((uint32_t)(0x2F01FD0Au)), edx, &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    TS32((uint32_t)(ecx + 0xAu), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xAu)), ecx, &f)));
    c->df = 1;
    TS32((uint32_t)(edx + 0xBE01FD0Au), (uint32_t)(add32(TL32((uint32_t)(edx + 0xBE01FD0Au)), esp, &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    edx = (uint32_t)(add32(edx, ebx, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    esi = (uint32_t)(add32(esi, esi, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), edx, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebp), &f));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), ebp, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebp), &f));
    TS32((uint32_t)(ebp + 0x6u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0x6u)), eax, &f)));
    c->df = 1;
    TS32((uint32_t)(edx + 0xBu), (uint32_t)(add32(TL32((uint32_t)(edx + 0xBu)), ecx, &f)));
    c->df = 1;
    edx = (uint32_t)(add32(edx, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebp), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ecx, &f)));
    c->df = 1;
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xFDu), &f));
    TS32((uint32_t)(edi + 0xDB01FD08u), (uint32_t)(add32(TL32((uint32_t)(edi + 0xDB01FD08u)), edi, &f)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ebx >> 8))), &f)) << 8);
    edi = (uint32_t)(add32(edi, esi, &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ebx >> 8))), &f)) << 8);
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), edx, &f)));
    ebp = (uint32_t)(logic32((uint32_t)(ebp | edi), &f));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), ebp, &f)));
    ebp = (uint32_t)(logic32((uint32_t)(ebp | edi), &f));
    TS32((uint32_t)(ebx + 0x9u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x9u)), ecx, &f)));
    c->df = 1;
    TS32((uint32_t)(edi + 0x9u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x9u)), esp, &f)));
    c->df = 1;
    TS32((uint32_t)(ebx + 0x9F01FD09u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x9F01FD09u)), eax, &f)));
    ebp = (uint32_t)(logic32((uint32_t)(ebp | edi), &f));
    TS32((uint32_t)(ebx + 0xDD01FD09u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xDD01FD09u)), edi, &f)));
    ebp = (uint32_t)(logic32((uint32_t)(ebp | edi), &f));
    TS32((uint32_t)(edi + 0x1FD0Du), (uint32_t)(add32(TL32((uint32_t)(edi + 0x1FD0Du)), ebx, &f)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax + 0x9080706u)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | TL8((uint32_t)(edx))), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ecx), TL8((uint32_t)(ebx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x1Au), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xE1A1A1Au), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ecx), TL8((uint32_t)(edx)), &f));
    SPILL(); rt_unimpl(c, 0x1FD16EFu, "bndldx");
    TS8((uint32_t)(ecx), (uint8_t)(adc8(TL8((uint32_t)(ecx)), ((uint8_t)edx), &f)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)edx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)edx), TL8((uint32_t)(ebx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)eax), (uint8_t)0x15u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)edx), TL8((uint32_t)(esi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(eax)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xFu, &f));
    c->df = 1;
    TS32((uint32_t)(edi + 0xFu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xFu)), esp, &f)));
    c->df = 1;
    TS32((uint32_t)(ecx + edx + 0xFC901FDu), (uint32_t)(add32(TL32((uint32_t)(ecx + edx + 0xFC901FDu)), esp, &f)));
    c->df = 1;
    TS32((uint32_t)(ecx + 0x11u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x11u)), edx, &f)));
    c->df = 1;
    edi = (uint32_t)(add32(edi, esi, &f));
    ebp = (uint32_t)(adc32(ebp, edi, &f));
    TS32((uint32_t)(edx + 0x12u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x12u)), ecx, &f)));
    c->df = 1;
    eax = (uint32_t)(add32(eax, ebp, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(adc8(((uint8_t)(ebx >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    TS32((uint32_t)(eax + 0xEu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xEu)), esi, &f)));
    c->df = 1;
    TS32((uint32_t)(esi + ecx + 0xEA801FDu), (uint32_t)(add32(TL32((uint32_t)(esi + ecx + 0xEA801FDu)), ecx, &f)));
    c->df = 1;
    esp = (uint32_t)(add32(esp, eax, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    c->df = 1;
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), edi, &f)));
    edi = (uint32_t)(adc32(edi, ebp, &f));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    M32((uint32_t)(esp + ecx)) = (uint32_t)(add32(M32((uint32_t)(esp + ecx)), ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), TL8((uint32_t)(ebx + eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xCu, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x60C0C0Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x8u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x9u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | M8((uint32_t)(esp + ecx))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xBu), &f));
    SPILL(); rt_int3(c, 0x1FD1774u);
    { SPILL(); rt_call(c, 0x1FD1775u); return; }
}

void f_1FD16BC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD16BC:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) | ((uint8_t)ecx)), &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | TL8((uint32_t)(edx))), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ecx), TL8((uint32_t)(ebx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x1Au), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xE1A1A1Au), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ecx), TL8((uint32_t)(edx)), &f));
    SPILL(); rt_unimpl(c, 0x1FD16EFu, "bndldx");
    TS8((uint32_t)(ecx), (uint8_t)(adc8(TL8((uint32_t)(ecx)), ((uint8_t)edx), &f)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)edx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)edx), TL8((uint32_t)(ebx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)eax), (uint8_t)0x15u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)edx), TL8((uint32_t)(esi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(eax)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xFu, &f));
    c->df = 1;
    TS32((uint32_t)(edi + 0xFu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xFu)), esp, &f)));
    c->df = 1;
    TS32((uint32_t)(ecx + edx + 0xFC901FDu), (uint32_t)(add32(TL32((uint32_t)(ecx + edx + 0xFC901FDu)), esp, &f)));
    c->df = 1;
    TS32((uint32_t)(ecx + 0x11u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x11u)), edx, &f)));
    c->df = 1;
    edi = (uint32_t)(add32(edi, esi, &f));
    ebp = (uint32_t)(adc32(ebp, edi, &f));
    TS32((uint32_t)(edx + 0x12u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x12u)), ecx, &f)));
    c->df = 1;
    eax = (uint32_t)(add32(eax, ebp, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(adc8(((uint8_t)(ebx >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    TS32((uint32_t)(eax + 0xEu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xEu)), esi, &f)));
    c->df = 1;
    TS32((uint32_t)(esi + ecx + 0xEA801FDu), (uint32_t)(add32(TL32((uint32_t)(esi + ecx + 0xEA801FDu)), ecx, &f)));
    c->df = 1;
    esp = (uint32_t)(add32(esp, eax, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    c->df = 1;
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), edi, &f)));
    edi = (uint32_t)(adc32(edi, ebp, &f));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    M32((uint32_t)(esp + ecx)) = (uint32_t)(add32(M32((uint32_t)(esp + ecx)), ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), TL8((uint32_t)(ebx + eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xCu, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x60C0C0Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x8u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x9u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | M8((uint32_t)(esp + ecx))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xBu), &f));
    SPILL(); rt_int3(c, 0x1FD1774u);
    { SPILL(); rt_call(c, 0x1FD1775u); return; }
}

void f_1FD173C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD173C:
    M8((uint32_t)(esp + ecx)) = (uint8_t)(add8(M8((uint32_t)(esp + ecx)), ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + ecx)) = (uint32_t)(add32(M32((uint32_t)(esp + ecx)), ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), TL8((uint32_t)(ebx + eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xCu, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x60C0C0Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x8u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x9u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | M8((uint32_t)(esp + ecx))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xBu), &f));
    SPILL(); rt_int3(c, 0x1FD1774u);
    { SPILL(); rt_call(c, 0x1FD1775u); return; }
}

void f_1FD1780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD1780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(0x208C238u)), esi, &f);
    if (f.zf) goto L_1FD17BA;
    goto L_1FD179D;
L_1FD179D:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x208C428u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x208C528u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067378u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD17B7u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD17BA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208C41Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x208C418u), (uint32_t)(edx));
    TS32((uint32_t)(0x208C414u), (uint32_t)(eax));
    TS32((uint32_t)(0x208C410u), (uint32_t)(ebx));
    TS32((uint32_t)(0x208C40Cu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(0x208C294u)), esi, &f);
    if (!f.zf) goto L_1FD184B;
    goto L_1FD17ED;
L_1FD17ED:
    (void)sub32(TL32((uint32_t)(0x208C260u)), esi, &f);
    if (!f.zf) goto L_1FD184B;
    goto L_1FD17F5;
L_1FD17F5:
    (void)sub32(TL32((uint32_t)(0x208C2A8u)), esi, &f);
    if (!f.zf) goto L_1FD184B;
    goto L_1FD17FD;
L_1FD17FD:
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    edi = (uint32_t)((uint32_t)0x1u);
    fpush(c, MF64((uint32_t)(0x208CA38u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD1850;
    goto L_1FD1814;
L_1FD1814:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208C268u), (uint32_t)(edi));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FD1836;
    goto L_1FD1821;
L_1FD1821:
    { uint32_t v_ = 0x206736Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208C2A8u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FD1831u; SPILL(); f_1FCF5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1FD1850;
L_1FD1836:
    { uint32_t v_ = 0x206735Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208C260u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FD1846u; SPILL(); f_1FCF5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1FD1850;
L_1FD184B:
    edi = (uint32_t)((uint32_t)0x1u);
L_1FD1850:
    fpush(c, MF64((uint32_t)(0x208CA38u)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD188F;
    goto L_1FD1862;
L_1FD1862:
    (void)sub32(TL32((uint32_t)(0x208C210u)), esi, &f);
    if (f.zf) goto L_1FD188F;
    goto L_1FD186A;
L_1FD186A:
    (void)sub32(TL32((uint32_t)(0x208C39Cu)), esi, &f);
    if (!f.zf) goto L_1FD188F;
    goto L_1FD1872;
L_1FD1872:
    (void)sub32(TL32((uint32_t)(0x208C3A0u)), esi, &f);
    if (!f.zf) goto L_1FD188F;
    goto L_1FD187A;
L_1FD187A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206734Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208C3A0u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FD188Cu; SPILL(); f_1FCF5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD188F:
    (void)sub32(TL32((uint32_t)(0x208C268u)), esi, &f);
    if (f.zf) goto L_1FD18DE;
    goto L_1FD1897;
L_1FD1897:
    (void)sub32(TL32((uint32_t)(0x208C2A4u)), esi, &f);
    if (!f.zf) goto L_1FD18DE;
    goto L_1FD189F;
L_1FD189F:
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    fpush(c, MF64((uint32_t)(0x208C200u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD18DE;
    goto L_1FD18B1;
L_1FD18B1:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x208C270u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1FD18DE;
    goto L_1FD18C3;
L_1FD18C3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206733Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208C834u), (uint32_t)(edi));
    TS32((uint32_t)(0x208CAA8u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FD18DBu; SPILL(); f_1FCF5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD18DE:
    (void)sub32(TL32((uint32_t)(0x208C23Cu)), esi, &f);
    if (!f.zf) goto L_1FD1908;
    goto L_1FD18E6;
L_1FD18E6:
    fpush(c, MF64((uint32_t)(0x208C250u)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FD1908;
    goto L_1FD18F8;
L_1FD18F8:
    (void)sub32(TL32((uint32_t)(0x208C248u)), esi, &f);
    if (!f.zf) goto L_1FD1908;
    goto L_1FD1900;
L_1FD1900:
    (void)sub32(TL32((uint32_t)(0x208C210u)), esi, &f);
    if (f.zf) goto L_1FD1987;
    goto L_1FD1908;
L_1FD1908:
    (void)sub32(TL32((uint32_t)(0x208C2BCu)), esi, &f);
    if (!f.zf) goto L_1FD192D;
    goto L_1FD1910;
L_1FD1910:
    (void)sub32(TL32((uint32_t)(0x208C2C4u)), esi, &f);
    if (!f.zf) goto L_1FD192D;
    goto L_1FD1918;
L_1FD1918:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067334u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208C2BCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FD192Au; SPILL(); f_1FCF5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD192D:
    (void)sub32(TL32((uint32_t)(0x208C210u)), esi, &f);
    if (f.zf) goto L_1FD1987;
    goto L_1FD1935;
L_1FD1935:
    (void)sub32(TL32((uint32_t)(0x208C240u)), esi, &f);
    if (f.zf) goto L_1FD195A;
    goto L_1FD193D;
L_1FD193D:
    (void)sub32(TL32((uint32_t)(0x208C244u)), esi, &f);
    if (!f.zf) goto L_1FD195A;
    goto L_1FD1945;
L_1FD1945:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206622Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208C244u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FD1957u; SPILL(); f_1FCF5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD195A:
    (void)sub32(TL32((uint32_t)(0x208C210u)), esi, &f);
    if (f.zf) goto L_1FD1987;
    goto L_1FD1962;
L_1FD1962:
    (void)sub32(TL32((uint32_t)(0x208C234u)), esi, &f);
    if (f.zf) goto L_1FD197F;
    goto L_1FD196A;
L_1FD196A:
    { uint32_t v_ = 0x20672D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1974u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD197Cu; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD197F:
    (void)sub32(TL32((uint32_t)(0x208C210u)), esi, &f);
    if (!f.zf) goto L_1FD19AC;
    goto L_1FD1987;
L_1FD1987:
    (void)sub32(TL32((uint32_t)(0x208C3DCu)), esi, &f);
    if (!f.zf) goto L_1FD1997;
    goto L_1FD198F;
L_1FD198F:
    (void)sub32(TL32((uint32_t)(0x208C1E8u)), esi, &f);
    if (f.zf) goto L_1FD19D1;
    goto L_1FD1997;
L_1FD1997:
    { uint32_t v_ = 0x2067260u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD19A1u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD19A9u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD19AC:
    (void)sub32(TL32((uint32_t)(0x208C3DCu)), esi, &f);
    if (f.zf) goto L_1FD19D1;
    goto L_1FD19B4;
L_1FD19B4:
    (void)sub32(TL32((uint32_t)(0x208C1E8u)), esi, &f);
    if (f.zf) goto L_1FD19D1;
    goto L_1FD19BC;
L_1FD19BC:
    { uint32_t v_ = 0x2067208u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD19C6u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD19CEu; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD19D1:
    (void)sub32(TL32((uint32_t)(0x208C3A0u)), esi, &f);
    if (f.zf) goto L_1FD19EE;
    goto L_1FD19D9;
L_1FD19D9:
    (void)sub32(TL32((uint32_t)(0x208C210u)), esi, &f);
    if (!f.zf) goto L_1FD19EE;
    goto L_1FD19E1;
L_1FD19E1:
    { uint32_t v_ = 0x20671A8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD19EBu; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FD19EE:
    (void)sub32(TL32((uint32_t)(0x208C21Cu)), esi, &f);
    if (!f.zf) goto L_1FD1A41;
    goto L_1FD19F6;
L_1FD19F6:
    (void)sub32(TL32((uint32_t)(0x208C3A8u)), esi, &f);
    if (!f.zf) goto L_1FD1A41;
    goto L_1FD19FE;
L_1FD19FE:
    eax = (uint32_t)(TL32((uint32_t)(0x208C268u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1FD1A46;
    goto L_1FD1A07;
L_1FD1A07:
    TS32((uint32_t)(0x208C3F8u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(0x208C244u)), esi, &f);
    if (f.zf) goto L_1FD1A1D;
    goto L_1FD1A15;
L_1FD1A15:
    (void)sub32(TL32((uint32_t)(0x208C240u)), esi, &f);
    if (!f.zf) goto L_1FD1A2B;
    goto L_1FD1A1D;
L_1FD1A1D:
    TS32((uint32_t)(0x208C408u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(0x208C290u)), esi, &f);
    if (f.zf) goto L_1FD1A31;
    goto L_1FD1A2B;
L_1FD1A2B:
    TS32((uint32_t)(0x208C408u), (uint32_t)(esi));
L_1FD1A31:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1FD1A4E;
    goto L_1FD1A35;
L_1FD1A35:
    TS32((uint32_t)(0x208CA2Cu), (uint32_t)((uint32_t)0x2u));
    goto L_1FD1A5C;
L_1FD1A41:
    eax = (uint32_t)(TL32((uint32_t)(0x208C268u)));
L_1FD1A46:
    TS32((uint32_t)(0x208C3F8u), (uint32_t)(esi));
    goto L_1FD1A2B;
L_1FD1A4E:
    (void)sub32(TL32((uint32_t)(0x208C3E8u)), esi, &f);
    if (f.zf) goto L_1FD1A5C;
    goto L_1FD1A56;
L_1FD1A56:
    TS32((uint32_t)(0x208CA2Cu), (uint32_t)(edi));
L_1FD1A5C:
    (void)sub32(TL32((uint32_t)(0x208C3BCu)), esi, &f);
    if (f.zf) goto L_1FD1A84;
    goto L_1FD1A64;
L_1FD1A64:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_1FD1A84;
    goto L_1FD1A68;
L_1FD1A68:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x2067160u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1A79u; SPILL(); f_2036F4F(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1A81u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1FD1A84:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C360u)));
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_1FD1A9E;
    goto L_1FD1A8E;
L_1FD1A8E:
    (void)sub32(TL32((uint32_t)(0x208C210u)), esi, &f);
    if (f.zf) goto L_1FD1AB5;
    goto L_1FD1A96;
L_1FD1A96:
    (void)sub32(TL32((uint32_t)(0x208C35Cu)), esi, &f);
    if (f.zf) goto L_1FD1AB5;
    goto L_1FD1A9E;
L_1FD1A9E:
    TS32((uint32_t)(0x208C40Cu), (uint32_t)(sub32(TL32((uint32_t)(0x208C40Cu)), ecx, &f)));
    (void)sub32(TL32((uint32_t)(0x208C210u)), esi, &f);
    if (f.zf) goto L_1FD1AB5;
    goto L_1FD1AAC;
L_1FD1AAC:
    TS32((uint32_t)(0x208C40Cu), (uint32_t)(add32(TL32((uint32_t)(0x208C40Cu)), edi, &f)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_1FD1AB5:
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    (void)sub32(eax, edi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FD1AE1;
    goto L_1FD1ABE;
L_1FD1ABE:
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067138u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1AD0u; SPILL(); f_2036F4F(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1AD8u; SPILL(); f_1FD2EC0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208C360u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1FD1AE1:
    fpush(c, 1.0);
    eax = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { double v_ = ST(0); fpush(c, v_); }
    (void)sub32(TL32((uint32_t)(0x208C40Cu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD1B05;
    goto L_1FD1AF5;
L_1FD1AF5:
    ST(0) = ST(0) * (double)(int32_t)M32((uint32_t)(ebp + 0x8u));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(0x208C40Cu)), &f);
    if ((f.sf != f.of)) goto L_1FD1AF5;
    goto L_1FD1B05;
L_1FD1B05:
    ST(1) = ST(1) / ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(0x208C238u)));
    MF64((uint32_t)(0x208C3F0u)) = ST(0); fpop(c);
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1FD1B41;
    goto L_1FD1B18;
L_1FD1B18:
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20670D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1B38u; SPILL(); f_2036F4F(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208C238u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1FD1B41:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    eax = (uint32_t)((uint32_t)(ecx*8));
    TS32((uint32_t)(0x208C9C4u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(0x208C9C8u), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)(ecx + 0x1u));
    (void)sub32(ecx, (uint32_t)0x6u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD1B7E;
    goto L_1FD1B63;
L_1FD1B63:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20670B0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208C280u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1FD1B75u; SPILL(); f_1FCF5B0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208C238u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD1B7E:
    (void)sub32(TL32((uint32_t)(0x208C220u)), esi, &f);
    if (f.zf) goto L_1FD1B88;
    goto L_1FD1B86;
L_1FD1B86:
    ebx = (uint32_t)(add32(ebx, edi, &f));
L_1FD1B88:
    (void)sub32(TL32((uint32_t)(0x208C394u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD1B9D;
    goto L_1FD1B90;
L_1FD1B90:
    TS32((uint32_t)(0x208C3C4u), (uint32_t)(edx));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1FD1BDA;
    goto L_1FD1B9B;
L_1FD1B9B:
    goto L_1FD1BD4;
L_1FD1B9D:
    (void)sub32(TL32((uint32_t)(0x208C3C8u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1FD1BC0;
    goto L_1FD1BA6;
L_1FD1BA6:
    fpush(c, MF64((uint32_t)(0x208C3D0u)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FD1BC0;
    goto L_1FD1BB8;
L_1FD1BB8:
    (void)sub32(TL32((uint32_t)(0x208C3D8u)), esi, &f);
    if (f.zf) goto L_1FD1BDA;
    goto L_1FD1BC0;
L_1FD1BC0:
    TS32((uint32_t)(0x208C3C0u), (uint32_t)(edx));
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_1FD1BD4;
    goto L_1FD1BCA;
L_1FD1BCA:
    TS32((uint32_t)(0x208C3C0u), (uint32_t)((uint32_t)0x3u));
L_1FD1BD4:
    TS32((uint32_t)(0x208C238u), (uint32_t)(esi));
L_1FD1BDA:
    eax = (uint32_t)(TL32((uint32_t)(0x208C398u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1FD1BE8;
    goto L_1FD1BE3;
L_1FD1BE3:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1FD1C2A;
    goto L_1FD1BE8;
L_1FD1BE8:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1BF1u; SPILL(); f_2037DCD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x208C398u)), (uint32_t)0xFFFFFFFFu, &f);
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1FD1C11;
    goto L_1FD1C01;
L_1FD1C01:
    edx = (uint32_t)((uint32_t)(ebp + 0x14u));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    { uint32_t v_ = 0x2065F68u; esp -= 4; M32(esp) = v_; }
    goto L_1FD1C1A;
L_1FD1C11:
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20670A0u; esp -= 4; M32(esp) = v_; }
L_1FD1C1A:
    esp -= 4; M32(esp) = 0x1FD1C1Fu; SPILL(); f_1FCF5B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(0x208C398u), (uint32_t)(eax));
L_1FD1C2A:
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x80000000u, &f);
    if (!f.zf) goto L_1FD1C3B;
    goto L_1FD1C34;
L_1FD1C34:
    edi = (uint32_t)((uint32_t)0x1u);
    goto L_1FD1C41;
L_1FD1C3B:
    (void)sub32(edi, esi, &f);
    if ((f.sf == f.of)) goto L_1FD1C41;
    goto L_1FD1C3F;
L_1FD1C3F:
    edi = (uint32_t)(neg32(edi, &f));
L_1FD1C41:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1C47u; SPILL(); f_1FC5040(c); RELOAD();
    fpush(c, 0.0);
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)((uint32_t)0x3E8u);
L_1FD1C54:
    esi = (uint32_t)(dec32(esi, &f));
    esp -= 4; M32(esp) = 0x1FD1C5Au; SPILL(); f_1FC5000(c); RELOAD();
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(ecx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x14u)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE8u)));
    ST(0) = ST(0) + ST(1);
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2067098u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD1C97;
    goto L_1FD1C76;
L_1FD1C76:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067038u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1C87u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1C92u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    goto L_1FD1C99;
L_1FD1C97:
    ST(0) = ST(0); fpop(c);
L_1FD1C99:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FD1C54;
    goto L_1FD1C9D;
L_1FD1C9D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1CA3u; SPILL(); f_1FC5040(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x205E9A8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    fpush(c, MF64((uint32_t)(0x2067030u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((!f.cf && !f.zf)) goto L_1FD1CC7;
    goto L_1FD1CB9;
L_1FD1CB9:
    fpush(c, MF64((uint32_t)(0x2067028u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD1CF0;
    goto L_1FD1CC7;
L_1FD1CC7:
    fpush(c, MF64((uint32_t)(0x2067098u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2067020u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2066F78u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1CEBu; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    goto L_1FD1CF2;
L_1FD1CF0:
    ST(0) = ST(0); fpop(c);
L_1FD1CF2:
    fpush(c, MF64((uint32_t)(0x208C370u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) + ST(1);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ST(0) = ST(0) * MF64((uint32_t)(0x2062AC0u));
    MF64((uint32_t)(0x208C378u)) = ST(0); fpop(c);
    fpush(c, 1.0);
    ST(1) = ST(0) - ST(1); fpop(c);
    MF64((uint32_t)(0x208C380u)) = ST(0); fpop(c);
    (void)sub32(ecx, ebx, &f);
    if ((f.sf == f.of)) goto L_1FD1D41;
    goto L_1FD1D1E;
L_1FD1D1E:
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2066F20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1D31u; SPILL(); f_2036F4F(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1D3Cu; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    goto L_1FD1D43;
L_1FD1D41:
    esi = (uint32_t)(logic32(0, &f));
L_1FD1D43:
    (void)sub32(TL32((uint32_t)(0x208C358u)), esi, &f);
    if (f.zf) goto L_1FD1D9C;
    goto L_1FD1D4B;
L_1FD1D4B:
    (void)sub32(TL32((uint32_t)(0x208C40Cu)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1FD1D6C;
    goto L_1FD1D54;
L_1FD1D54:
    (void)sub32(TL32((uint32_t)(0x208C210u)), esi, &f);
    if (f.zf) goto L_1FD1D6C;
    goto L_1FD1D5C;
L_1FD1D5C:
    (void)sub32(TL32((uint32_t)(0x208C3E8u)), esi, &f);
    if (!f.zf) goto L_1FD1D6C;
    goto L_1FD1D64;
L_1FD1D64:
    (void)sub32(TL32((uint32_t)(0x208C218u)), esi, &f);
    if ((f.sf != f.of)) goto L_1FD1D88;
    goto L_1FD1D6C;
L_1FD1D6C:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x2066EC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1D7Cu; SPILL(); f_2036F4F(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1D85u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1FD1D88:
    TS32((uint32_t)(0x208C218u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(0x208C348u), (uint32_t)((uint32_t)0x1u));
L_1FD1D9C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)((uint32_t)0x208C348u);
L_1FD1DA4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if (!f.zf) goto L_1FD1DBB;
    goto L_1FD1DAF;
L_1FD1DAF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    goto L_1FD1E5B;
L_1FD1DBB:
    (void)sub32(eax, (uint32_t)0xEu, &f);
    if (!f.zf) goto L_1FD1DCC;
    goto L_1FD1DC0;
L_1FD1DC0:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1FD1E5B;
L_1FD1DCC:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1FD1DD9;
    goto L_1FD1DD1;
L_1FD1DD1:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    goto L_1FD1E5B;
L_1FD1DD9:
    (void)sub32(eax, (uint32_t)0x13u, &f);
    if (!f.zf) goto L_1FD1DE3;
    goto L_1FD1DDE;
L_1FD1DDE:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFEEu));
    goto L_1FD1E5B;
L_1FD1DE3:
    (void)sub32(eax, (uint32_t)0x12u, &f);
    if (!f.zf) goto L_1FD1DF7;
    goto L_1FD1DE8;
L_1FD1DE8:
    (void)sub32(TL32((uint32_t)(0x208C234u)), esi, &f);
    if (!f.zf) goto L_1FD1DF7;
    goto L_1FD1DF0;
L_1FD1DF0:
    { uint32_t v_ = 0x2066E70u; esp -= 4; M32(esp) = v_; }
    goto L_1FD1E29;
L_1FD1DF7:
    (void)sub32(eax, (uint32_t)0x18u, &f);
    if (!f.zf) goto L_1FD1E15;
    goto L_1FD1DFC;
L_1FD1DFC:
    (void)sub32(TL32((uint32_t)(0x208C234u)), esi, &f);
    if (!f.zf) goto L_1FD1E0E;
    goto L_1FD1E04;
L_1FD1E04:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C3E8u)));
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_1FD1E1B;
    goto L_1FD1E0E;
L_1FD1E0E:
    { uint32_t v_ = 0x2066E10u; esp -= 4; M32(esp) = v_; }
    goto L_1FD1E29;
L_1FD1E15:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C3E8u)));
L_1FD1E1B:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1FD1E3C;
    goto L_1FD1E20;
L_1FD1E20:
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_1FD1E3C;
    goto L_1FD1E24;
L_1FD1E24:
    { uint32_t v_ = 0x2066DC0u; esp -= 4; M32(esp) = v_; }
L_1FD1E29:
    esp -= 4; M32(esp) = 0x1FD1E2Eu; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1E37u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1FD1E5B;
L_1FD1E3C:
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if (!f.zf) goto L_1FD1E5B;
    goto L_1FD1E41;
L_1FD1E41:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_1FD1E4E;
    goto L_1FD1E47;
L_1FD1E47:
    { uint32_t v_ = 0x2066DB4u; esp -= 4; M32(esp) = v_; }
    goto L_1FD1E53;
L_1FD1E4E:
    { uint32_t v_ = 0x2066DA8u; esp -= 4; M32(esp) = v_; }
L_1FD1E53:
    esp -= 4; M32(esp) = 0x1FD1E58u; SPILL(); f_1FCF5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD1E5B:
    (void)sub32(ebx, (uint32_t)0x208C2D8u, &f);
    if (!f.zf) goto L_1FD1DA4;
    goto L_1FD1E67;
L_1FD1E67:
    (void)sub32(TL32((uint32_t)(0x208C240u)), esi, &f);
    if (!f.zf) goto L_1FD1EA0;
    goto L_1FD1E6F;
L_1FD1E6F:
    (void)sub32(TL32((uint32_t)(0x208C244u)), esi, &f);
    if (!f.zf) goto L_1FD1EA0;
    goto L_1FD1E77;
L_1FD1E77:
    (void)sub32(TL32((uint32_t)(0x208C298u)), esi, &f);
    if (!f.zf) goto L_1FD1EA0;
    goto L_1FD1E7F;
L_1FD1E7F:
    (void)sub32(TL32((uint32_t)(0x208C2B0u)), esi, &f);
    if (f.zf) goto L_1FD1E8F;
    goto L_1FD1E87;
L_1FD1E87:
    (void)sub32(TL32((uint32_t)(0x208C34Cu)), esi, &f);
    if (!f.zf) goto L_1FD1E93;
    goto L_1FD1E8F;
L_1FD1E8F:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1FD1EA0;
    goto L_1FD1E93;
L_1FD1E93:
    { uint32_t v_ = 0x2066D38u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1E9Du; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FD1EA0:
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), esi, &f);
    if (f.zf) goto L_1FD1EDC;
    goto L_1FD1EAC;
L_1FD1EAC:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FD1EC1;
    goto L_1FD1EB1;
L_1FD1EB1:
    (void)sub32(TL32((uint32_t)(0x208C3E8u)), esi, &f);
    if (!f.zf) goto L_1FD1EC1;
    goto L_1FD1EB9;
L_1FD1EB9:
    (void)sub32(TL32((uint32_t)(0x208C234u)), esi, &f);
    if (f.zf) goto L_1FD1EDC;
    goto L_1FD1EC1;
L_1FD1EC1:
    { uint32_t v_ = 0x2066CC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1ECBu; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1ED4u; SPILL(); f_1FD2EC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD1EDC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if (f.zf) goto L_1FD1FC8;
    goto L_1FD1EE5;
L_1FD1EE5:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD1F05;
    goto L_1FD1EEA;
L_1FD1EEA:
    { uint32_t v_ = 0x2066C70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1EF4u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1EFDu; SPILL(); f_1FD2EC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD1F05:
    (void)sub32(TL32((uint32_t)(0x208C2C8u)), esi, &f);
    if (f.zf) goto L_1FD1F4E;
    goto L_1FD1F0D;
L_1FD1F0D:
    edx = (uint32_t)(TL32((uint32_t)(0x208C214u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(0x208C2B8u)), &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(0x208C2ACu)), &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(0x208C34Cu)), &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(0x208C2B0u)), &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(0x208C348u)), &f));
    if (!f.zf) goto L_1FD1F4E;
    goto L_1FD1F33;
L_1FD1F33:
    { uint32_t v_ = 0x2066C38u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1F3Du; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1F46u; SPILL(); f_1FD2EC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD1F4E:
    (void)sub32(TL32((uint32_t)(0x208C3E8u)), esi, &f);
    if (f.zf) goto L_1FD1F7E;
    goto L_1FD1F56;
L_1FD1F56:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FD1F63;
    goto L_1FD1F5B;
L_1FD1F5B:
    (void)sub32(TL32((uint32_t)(0x208C218u)), esi, &f);
    if ((f.sf != f.of)) goto L_1FD1F7E;
    goto L_1FD1F63;
L_1FD1F63:
    { uint32_t v_ = 0x2066BF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1F6Du; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1F76u; SPILL(); f_1FD2EC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD1F7E:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1FD1FC8;
    goto L_1FD1F83;
L_1FD1F83:
    (void)sub32(TL32((uint32_t)(0x208C218u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1FD1FC8;
    goto L_1FD1F8C;
L_1FD1F8C:
    (void)sub32(TL32((uint32_t)(0x208C2B0u)), esi, &f);
    if (!f.zf) goto L_1FD1FA4;
    goto L_1FD1F94;
L_1FD1F94:
    (void)sub32(TL32((uint32_t)(0x208C34Cu)), esi, &f);
    if (!f.zf) goto L_1FD1FA4;
    goto L_1FD1F9C;
L_1FD1F9C:
    (void)sub32(TL32((uint32_t)(0x208C2ACu)), esi, &f);
    if (f.zf) goto L_1FD1FC8;
    goto L_1FD1FA4;
L_1FD1FA4:
    { uint32_t v_ = 0x2066B68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1FAEu; SPILL(); f_2009BE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x208C2ACu), (uint32_t)(esi));
    TS32((uint32_t)(0x208C34Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x208C2B0u), (uint32_t)(esi));
L_1FD1FC8:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C218u)));
    TS32((uint32_t)(0x208C2B4u), (uint32_t)(eax));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1FD2010;
    goto L_1FD1FD7;
L_1FD1FD7:
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1FD2001;
    goto L_1FD1FDB;
L_1FD1FDB:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    TS32((uint32_t)(0x208C2B4u), (uint32_t)(edx));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if (f.zf) goto L_1FD1FEE;
    goto L_1FD1FE9;
L_1FD1FE9:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_1FD2023;
    goto L_1FD1FEE;
L_1FD1FEE:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2066B10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD1FF9u; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD2001:
    TS32((uint32_t)(0x208C218u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD2010:
    (void)sub32(TL32((uint32_t)(0x208C3E8u)), esi, &f);
    if (f.zf) goto L_1FD2023;
    goto L_1FD2018;
L_1FD2018:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x208C218u), (uint32_t)(eax));
    TS32((uint32_t)(0x208C2B4u), (uint32_t)(eax));
L_1FD2023:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD2030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD2030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x208C210u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C410u)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    if (f.zf) goto L_1FD2063;
    goto L_1FD204E;
L_1FD204E:
    (void)sub32(TL32((uint32_t)(0x208C35Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD2060;
    goto L_1FD2057;
L_1FD2057:
    (void)sub32(TL32((uint32_t)(0x208C360u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD2063;
    goto L_1FD2060;
L_1FD2060:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
L_1FD2063:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1FD2316;
    goto L_1FD206E;
L_1FD206E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1FD2070:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_1FD2079;
    goto L_1FD2075;
L_1FD2075:
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
L_1FD2079:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x50u, &f);
    if (!f.zf) goto L_1FD218D;
    goto L_1FD2083;
L_1FD2083:
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1FD22F4;
    goto L_1FD2091;
L_1FD2091:
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(esi, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_1FD20AF;
    goto L_1FD209D;
L_1FD209D:
    (void)sub32(esi, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD22F4;
    goto L_1FD20A6;
L_1FD20A6:
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if (f.zf) goto L_1FD22F4;
    goto L_1FD20AF;
L_1FD20AF:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x64u, &f);
    if (f.zf) goto L_1FD20BD;
    goto L_1FD20B4;
L_1FD20B4:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x44u, &f);
    if (!f.zf) goto L_1FD217B;
    goto L_1FD20BD;
L_1FD20BD:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD20C6u; SPILL(); f_2036CD6(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD20EC;
    goto L_1FD20D0;
L_1FD20D0:
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20674C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD20E4u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1FD217B;
L_1FD20EC:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD20F6u; SPILL(); f_1FCF6E0(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1FD211D;
    goto L_1FD2104;
L_1FD2104:
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067480u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2118u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_1FD217B;
L_1FD211D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x3Au, &f);
    if (!f.zf) goto L_1FD2161;
    goto L_1FD2125;
L_1FD2125:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FD2133u; SPILL(); f_1FCF6B0(c); RELOAD();
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, 1.0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD2163;
    goto L_1FD2144;
L_1FD2144:
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2067430u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD215Cu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_1FD217B;
L_1FD2161:
    fpush(c, 0.0);
L_1FD2163:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x64u, &f);
    if (!f.zf) goto L_1FD2172;
    goto L_1FD2168;
L_1FD2168:
    eax = (uint32_t)(TL32((uint32_t)(0x208C83Cu)));
    MF64((uint32_t)(eax + edi*8)) = ST(0); fpop(c);
    goto L_1FD217B;
L_1FD2172:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C838u)));
    MF64((uint32_t)(ecx + edi*8)) = ST(0); fpop(c);
L_1FD217B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1FD2091;
    goto L_1FD2188;
L_1FD2188:
    goto L_1FD22F4;
L_1FD218D:
    (void)sub8(((uint8_t)eax), (uint8_t)0x51u, &f);
    if (!f.zf) goto L_1FD22D4;
    goto L_1FD2195;
L_1FD2195:
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1FD22F4;
    goto L_1FD21A3;
L_1FD21A3:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(esi, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_1FD21C3;
    goto L_1FD21B1;
L_1FD21B1:
    (void)sub32(esi, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD22F4;
    goto L_1FD21BA;
L_1FD21BA:
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if (f.zf) goto L_1FD22F4;
    goto L_1FD21C3;
L_1FD21C3:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x62u, &f);
    if (!f.zf) goto L_1FD2213;
    goto L_1FD21C8;
L_1FD21C8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x42u, &f);
    if (!f.zf) goto L_1FD2206;
    goto L_1FD21CE;
L_1FD21CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD22C5;
    goto L_1FD21DD;
L_1FD21DD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FD21E0:
    edx = (uint32_t)(TL32((uint32_t)(0x208C844u)));
    fpush(c, MF64((uint32_t)(0x2066298u)));
    eax = (uint32_t)(dec32(eax, &f));
    MF64((uint32_t)(edx + eax*8)) = ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(0x208C840u)));
    fpush(c, MF64((uint32_t)(0x2062788u)));
    MF64((uint32_t)(ecx + eax*8)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FD21E0;
    goto L_1FD2201;
L_1FD2201:
    goto L_1FD22C5;
L_1FD2206:
    (void)sub8(((uint8_t)eax), (uint8_t)0x62u, &f);
    if (!f.zf) goto L_1FD221C;
    goto L_1FD220A;
L_1FD220A:
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_1FD22C5;
L_1FD2213:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x42u, &f);
    if (!f.zf) goto L_1FD22C5;
    goto L_1FD221C;
L_1FD221C:
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2225u; SPILL(); f_2036CD6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD2245;
    goto L_1FD222C;
L_1FD222C:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20673E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD223Du; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1FD22C5;
L_1FD2245:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2252u; SPILL(); f_1FCF6E0(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1FD2276;
    goto L_1FD225E;
L_1FD225E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20673A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2271u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_1FD22C5;
L_1FD2276:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x3Au, &f);
    if (!f.zf) goto L_1FD2291;
    goto L_1FD227E;
L_1FD227E:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FD228Cu; SPILL(); f_1FCF6B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FD22AD;
L_1FD2291:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x62u, &f);
    if (!f.zf) goto L_1FD22A7;
    goto L_1FD2296;
L_1FD2296:
    fpush(c, MF64((uint32_t)(0x2066298u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C844u)));
    MF64((uint32_t)(edx + edi*8)) = ST(0); fpop(c);
    goto L_1FD22C5;
L_1FD22A7:
    fpush(c, MF64((uint32_t)(0x2062788u)));
L_1FD22AD:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x62u, &f);
    if (!f.zf) goto L_1FD22BD;
    goto L_1FD22B2;
L_1FD22B2:
    edx = (uint32_t)(TL32((uint32_t)(0x208C844u)));
    MF64((uint32_t)(edx + edi*8)) = ST(0); fpop(c);
    goto L_1FD22C5;
L_1FD22BD:
    eax = (uint32_t)(TL32((uint32_t)(0x208C840u)));
    MF64((uint32_t)(eax + edi*8)) = ST(0); fpop(c);
L_1FD22C5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1FD21A3;
    goto L_1FD22D2;
L_1FD22D2:
    goto L_1FD22F4;
L_1FD22D4:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1FD22F4;
    goto L_1FD22D8;
L_1FD22D8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_1FD22EA;
    goto L_1FD22E0;
L_1FD22E0:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD22F4;
    goto L_1FD22E5;
L_1FD22E5:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (f.zf) goto L_1FD22F4;
    goto L_1FD22EA;
L_1FD22EA:
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1FD22D8;
    goto L_1FD22F4;
L_1FD22F4:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_1FD230C;
    goto L_1FD22FC;
L_1FD22FC:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD2306;
    goto L_1FD2301;
L_1FD2301:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_1FD230C;
    goto L_1FD2306;
L_1FD2306:
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_1FD22F4;
L_1FD230C:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1FD2070;
    goto L_1FD2315;
L_1FD2315:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FD2316:
    edx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1FD2372;
    goto L_1FD2320;
L_1FD2320:
    eax = (uint32_t)(TL32((uint32_t)(0x208C838u)));
    fpush(c, MF64((uint32_t)(0x2061FD8u)));
    esi = (uint32_t)(TL32((uint32_t)(0x208C83Cu)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    ecx = (uint32_t)((uint32_t)(eax + edx*8));
    esi = (uint32_t)(sub32(esi, eax, &f));
    edi = (uint32_t)((uint32_t)0x1u);
L_1FD2341:
    fpush(c, MF64((uint32_t)(esi + ecx + 0xFFFFFFF8u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD2378;
    goto L_1FD234E;
L_1FD234E:
    TS32((uint32_t)(0x208C228u), (uint32_t)(edi));
    fpush(c, MF64((uint32_t)(ecx)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD2388;
    goto L_1FD235E;
L_1FD235E:
    ST(0) = ST(0); fpop(c);
    TS32((uint32_t)(0x208C3B0u), (uint32_t)(edi));
    TS32((uint32_t)(0x208C228u), (uint32_t)((uint32_t)0x0u));
    ST(0) = ST(0); fpop(c);
L_1FD2372:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD2378:
    fpush(c, MF64((uint32_t)(ecx)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD2388;
    goto L_1FD2382;
L_1FD2382:
    TS32((uint32_t)(0x208C228u), (uint32_t)(edi));
L_1FD2388:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1FD2341;
    goto L_1FD238C;
L_1FD238C:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD23A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD23A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD23B8u; SPILL(); f_1FD1780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(0x208CB40u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD23C9;
    goto L_1FD23C4;
L_1FD23C4:
    esp -= 4; M32(esp) = 0x1FD23C9u; SPILL(); f_1FCF3D0(c); RELOAD();
L_1FD23C9:
    esp -= 4; M32(esp) = 0x1FD23CEu; SPILL(); f_1FCF280(c); RELOAD();
    { uint32_t v_ = 0x208C428u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD23D8u; SPILL(); f_1FD2030(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x208C360u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD23F6;
    goto L_1FD23E4;
L_1FD23E4:
    (void)sub32(TL32((uint32_t)(0x208C210u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD23FB;
    goto L_1FD23ED;
L_1FD23ED:
    (void)sub32(TL32((uint32_t)(0x208C35Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD23FB;
    goto L_1FD23F6;
L_1FD23F6:
    esp -= 4; M32(esp) = 0x1FD23FBu; SPILL(); f_1FC69B0(c); RELOAD();
L_1FD23FB:
    (void)sub32(TL32((uint32_t)(0x208C39Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD2409;
    goto L_1FD2404;
L_1FD2404:
    esp -= 4; M32(esp) = 0x1FD2409u; SPILL(); f_1FC6CB0(c); RELOAD();
L_1FD2409:
    (void)sub32(TL32((uint32_t)(0x208C398u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1FD2512;
    goto L_1FD2416;
L_1FD2416:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    eax = (uint32_t)(TL32((uint32_t)(0x208CAC4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD242Fu; SPILL(); f_1FC5090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(0x208C210u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD24F1;
    goto L_1FD243F;
L_1FD243F:
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    fpush(c, 0.0);
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FD24C0;
    goto L_1FD244E;
L_1FD244E:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFDu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1FD2452:
    esi = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    MF64((uint32_t)(esi + eax*8)) = ST(0);
    esi = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    MF64((uint32_t)(esi + ecx*8)) = ST(0);
    esi = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    MF64((uint32_t)(esi + eax*8)) = ST(0);
    esi = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    MF64((uint32_t)(esi + ecx*8 + 0x8u)) = ST(0);
    esi = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    MF64((uint32_t)(esi + eax*8)) = ST(0);
    esi = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    MF64((uint32_t)(esi + ecx*8 + 0x10u)) = ST(0);
    esi = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    MF64((uint32_t)(esi + eax*8)) = ST(0);
    esi = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    MF64((uint32_t)(esi + ecx*8 + 0x18u)) = ST(0);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_1FD2452;
    goto L_1FD24BF;
L_1FD24BF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FD24C0:
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1FD24E1;
    goto L_1FD24C4;
L_1FD24C4:
    edx = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    MF64((uint32_t)(edx + eax*8)) = ST(0);
    edx = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    MF64((uint32_t)(edx + ecx*8)) = ST(0);
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1FD24C4;
    goto L_1FD24E1;
L_1FD24E1:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    MF64((uint32_t)(edx + eax*8)) = ST(0); fpop(c);
L_1FD24F1:
    eax = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2503u; SPILL(); f_1FC4690(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD250Fu; SPILL(); f_1FC6C50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD2512:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD2520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD2520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD2530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD2530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(esi, TL32((uint32_t)(0x208CB40u)), &f);
    if ((!f.cf && !f.zf)) goto L_1FD260A;
    goto L_1FD2544;
L_1FD2544:
    eax = (uint32_t)(TL32((uint32_t)(0x208CB50u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    edx = (uint32_t)(TL32((uint32_t)(0x208CB48u)));
    ecx = (uint32_t)((uint32_t)(esi*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD2572;
    goto L_1FD2560;
L_1FD2560:
    TS32((uint32_t)(0x208CB6Cu), (uint32_t)(inc32(TL32((uint32_t)(0x208CB6Cu)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + edx)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + edx), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD2572:
    edx = (uint32_t)(TL32((uint32_t)(0x208CB4Cu)));
    esi = (uint32_t)(TL32((uint32_t)(0x208CB5Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + edx)));
    TS32((uint32_t)(0x208CB70u), (uint32_t)(inc32(TL32((uint32_t)(0x208CB70u)), &f)));
    (void)sub32(ebx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD25ED;
    goto L_1FD258C;
L_1FD258C:
    (void)sub32(TL32((uint32_t)(0x208CB54u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x208CB34u)));
    if (f.zf) goto L_1FD25A1;
    goto L_1FD259B;
L_1FD259B:
    esi = (uint32_t)(TL32((uint32_t)(0x208CB30u)));
L_1FD25A1:
    TS32((uint32_t)(0x208CB84u), (uint32_t)(add32(TL32((uint32_t)(0x208CB84u)), esi, &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD25ADu; SPILL(); f_1FEC0B0(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1FD25CC;
    goto L_1FD25B6;
L_1FD25B6:
    { uint32_t v_ = 0x2067588u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD25C0u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD25C9u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD25CC:
    eax = (uint32_t)(TL32((uint32_t)(0x208CB54u)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x208CB44u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)(~ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    TS32((uint32_t)(0x208CB54u), (uint32_t)(edi));
    ecx = (uint32_t)((uint32_t)(eax + edi));
    esi = (uint32_t)(sub32(esi, eax, &f));
    goto L_1FD25F3;
L_1FD25ED:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CB58u)));
L_1FD25F3:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208CB5Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x208CB58u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD260A:
    (void)sub32(TL32((uint32_t)(0x208CB50u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD262B;
    goto L_1FD2613;
L_1FD2613:
    { uint32_t v_ = 0x2067540u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD261Du; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2628u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD262B:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x208CB74u), (uint32_t)(add32(TL32((uint32_t)(0x208CB74u)), eax, &f)));
    TS32((uint32_t)(0x208CB78u), (uint32_t)(add32(TL32((uint32_t)(0x208CB78u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x208CB88u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    TS32((uint32_t)(0x208CB88u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(0x208CB8Cu)), eax, &f);
    if ((f.sf == f.of)) goto L_1FD2655;
    goto L_1FD2650;
L_1FD2650:
    TS32((uint32_t)(0x208CB8Cu), (uint32_t)(eax));
L_1FD2655:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD265Bu; SPILL(); f_1FEC0B0(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1FD267A;
    goto L_1FD2664;
L_1FD2664:
    { uint32_t v_ = 0x2067588u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD266Eu; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2677u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD267A:
    (void)sub32(TL32((uint32_t)(0x208CB68u)), (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1FD2692;
    goto L_1FD2683;
L_1FD2683:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067518u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD268Fu; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD2692:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD26A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD26A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD2706;
    goto L_1FD26AA;
L_1FD26AA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(0x208CB40u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FD26D7;
    goto L_1FD26B6;
L_1FD26B6:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CB50u)));
    TS32((uint32_t)(0x208CB7Cu), (uint32_t)(inc32(TL32((uint32_t)(0x208CB7Cu)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208CB48u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD26D7:
    TS32((uint32_t)(0x208CB80u), (uint32_t)(inc32(TL32((uint32_t)(0x208CB80u)), &f)));
    TS32((uint32_t)(0x208CB88u), (uint32_t)(sub32(TL32((uint32_t)(0x208CB88u)), esi, &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD26E9u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x208CB68u)), (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1FD2705;
    goto L_1FD26F5;
L_1FD26F5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20675B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2702u; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD2705:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FD2706:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD2710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD2710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x208CB74u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x208CB80u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x208CB88u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x208CB54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD2749;
    goto L_1FD2736;
L_1FD2736:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1FD2737:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD273Fu; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FD2737;
    goto L_1FD2748;
L_1FD2748:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FD2749:
    (void)sub32(TL32((uint32_t)(0x208CB40u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(0x208CB54u), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_1FD27A6;
    goto L_1FD275C;
L_1FD275C:
    eax = (uint32_t)(TL32((uint32_t)(0x208CB50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD2778;
    goto L_1FD2765;
L_1FD2765:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD276Bu; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x208CB50u), (uint32_t)((uint32_t)0x0u));
L_1FD2778:
    eax = (uint32_t)(TL32((uint32_t)(0x208CB48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD2794;
    goto L_1FD2781;
L_1FD2781:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2787u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x208CB48u), (uint32_t)((uint32_t)0x0u));
L_1FD2794:
    eax = (uint32_t)(TL32((uint32_t)(0x208CB4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD27A6;
    goto L_1FD279D;
L_1FD279D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD27A3u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FD27A6:
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x208CB30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD27B4u; SPILL(); f_2034C80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD27C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD27C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x208CB30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD27D1u; SPILL(); f_2034C80(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(0x208CB64u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD27E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD27E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(0x208CB68u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    TS32((uint32_t)(0x208CB30u), (uint32_t)(ecx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(~ecx);
    TS32((uint32_t)(0x208CB3Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x208CB34u), (uint32_t)(edx));
    TS32((uint32_t)(0x208CB44u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & ecx), &f);
    if (f.zf) goto L_1FD2834;
    goto L_1FD281B;
L_1FD281B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067648u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2826u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2831u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1FD2834:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD283Cu; SPILL(); f_1FEC0D0(c); RELOAD();
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208CB4Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FD2849u; SPILL(); f_1FEC0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(0x208CB4Cu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(0x208CB48u), (uint32_t)(eax));
    if (f.zf) goto L_1FD285E;
    goto L_1FD285A;
L_1FD285A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD2876;
    goto L_1FD285E;
L_1FD285E:
    { uint32_t v_ = 0x2067618u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2868u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2873u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD2876:
    (void)sub32(TL32((uint32_t)(0x208CB68u)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_1FD288D;
    goto L_1FD287F;
L_1FD287F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20675DCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD288Au; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FD288D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD295F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD295F:
    { jt_ = TL32((uint32_t)(ecx + 0x208CB50u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1FD295Fu: goto L_1FD295F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1FD2990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD2990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x208CB40u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD29B4;
    goto L_1FD299C;
L_1FD299C:
    { uint32_t v_ = 0x2067770u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD29A6u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD29B1u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD29B4:
    eax = (uint32_t)(TL32((uint32_t)(0x208CB44u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208CB4Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(~eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x208CB38u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD29DF;
    goto L_1FD29D5;
L_1FD29D5:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(TL32((uint32_t)(edx + eax*4)), ecx, &f);
    if (f.zf) goto L_1FD2A02;
    goto L_1FD29DB;
L_1FD29DB:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD29D5;
    goto L_1FD29DF;
L_1FD29DF:
    eax = (uint32_t)(TL32((uint32_t)(0x208CB3Cu)));
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_1FD29F4;
    goto L_1FD29E8;
L_1FD29E8:
    TS32((uint32_t)(edx + esi*4), (uint32_t)(ecx));
    TS32((uint32_t)(0x208CB38u), (uint32_t)(inc32(TL32((uint32_t)(0x208CB38u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD29F4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067728u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD29FFu; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FD2A02:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD2A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD2A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), esi, &f);
    if (f.zf) goto L_1FD2B57;
    goto L_1FD2A1F;
L_1FD2A1F:
    eax = (uint32_t)(TL32((uint32_t)(0x208CB38u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD2A65;
    goto L_1FD2A29;
L_1FD2A29:
    edx = (uint32_t)(TL32((uint32_t)(0x208CB4Cu)));
    edi = (uint32_t)(TL32((uint32_t)(0x208CB48u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FD2A40:
    eax = (uint32_t)(TL32((uint32_t)(edi + edx)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD2A57;
    goto L_1FD2A49;
L_1FD2A49:
    esp = (uint32_t)((uint32_t)(esp));
L_1FD2A50:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD2A50;
    goto L_1FD2A57;
L_1FD2A57:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1FD2A40;
    goto L_1FD2A64;
L_1FD2A64:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FD2A65:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CB34u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208CB30u)));
    eax = (uint32_t)(TL32((uint32_t)(0x208CB74u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x208CB80u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x208CB88u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x208CB8Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x208CB84u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(0x208CB5Cu)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sub32(edx, esi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x208CB70u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x208CB7Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208CB6Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067808u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2AC5u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208CB90u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD2AFD;
    goto L_1FD2AD1;
L_1FD2AD1:
    fpush(c, (double)(int32_t)M32((uint32_t)(0x208CB94u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(0x208CB90u));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20677CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2AEFu; SPILL(); f_2036F4F(c); RELOAD();
    { uint32_t v_ = 0x20677B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2AFAu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1FD2AFD:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x208CB38u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD2B48;
    goto L_1FD2B07;
L_1FD2B07:
    goto L_1FD2B10;
L_1FD2B10:
    edx = (uint32_t)(TL32((uint32_t)(0x208CB48u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD2B27;
    goto L_1FD2B1F;
L_1FD2B1F:
L_1FD2B20:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD2B20;
    goto L_1FD2B27;
L_1FD2B27:
    eax = (uint32_t)(TL32((uint32_t)(0x208CB4Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20677A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2B3Cu; SPILL(); f_2036F4F(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(esi, TL32((uint32_t)(0x208CB38u)), &f);
    if ((f.sf != f.of)) goto L_1FD2B10;
    goto L_1FD2B48;
L_1FD2B48:
    { uint32_t v_ = 0x20677A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2B53u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1FD2B57:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD2B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD2B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x208164Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1FD2B86;
    goto L_1FD2B73;
L_1FD2B73:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2B79u; SPILL(); f_1FD27C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x208164Cu), (uint32_t)((uint32_t)0x0u));
L_1FD2B86:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20679D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2B96u; SPILL(); f_2036E8F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD2BB1;
    goto L_1FD2B9D;
L_1FD2B9D:
    { uint32_t v_ = 0x206799Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2BA7u; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2BB1u; SPILL(); f_20380A1(c); RELOAD();
L_1FD2BB1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2BBDu; SPILL(); f_1FCF460(c); RELOAD();
    ebx = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(0x208C238u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1FD2BE9;
    goto L_1FD2BCD;
L_1FD2BCD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067960u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2BE6u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1FD2BE9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x208C8E4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2BF5u; SPILL(); f_20389E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD2C96;
    goto L_1FD2C03;
L_1FD2C03:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208CA6Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FD2C11u; SPILL(); f_1FCF710(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x208C210u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD2C23;
    goto L_1FD2C1D;
L_1FD2C1D:
    TS32((uint32_t)(0x208C35Cu), (uint32_t)(ebx));
L_1FD2C23:
    (void)sub32(TL32((uint32_t)(0x208C234u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD2C71;
    goto L_1FD2C2C;
L_1FD2C2C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2C38u; SPILL(); f_1FDCEE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208C400u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2C4Du; SPILL(); f_1FC57F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_1FD2C7A;
    goto L_1FD2C58;
L_1FD2C58:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD2C7A;
    goto L_1FD2C5F;
L_1FD2C5F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2C65u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1FD2C7A;
L_1FD2C71:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_1FD2C7A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2C86u; SPILL(); f_1FD23A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp -= 4; M32(esp) = 0x1FD2C8Eu; SPILL(); f_1FDAEA0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)((uint32_t)0x1u);
L_1FD2C96:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208CA6Cu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD2CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD2CB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x208C9BCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD2E14;
    goto L_1FD2CC0;
L_1FD2CC0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FD2CE6;
    goto L_1FD2CC8;
L_1FD2CC8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067A34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2CD6u; SPILL(); f_2009BE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2CE3u; SPILL(); f_1FE0E60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD2CE6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FD2D14;
    goto L_1FD2CEE;
L_1FD2CEE:
    (void)sub32(TL32((uint32_t)(0x208C9BCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD2D14;
    goto L_1FD2CF7;
L_1FD2CF7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067A20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2D05u; SPILL(); f_2009BE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2D11u; SPILL(); f_1FE0E60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD2D14:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FD2D8C;
    goto L_1FD2D1C;
L_1FD2D1C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067A14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2D2Au; SPILL(); f_2009BE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2D37u; SPILL(); f_1FDE430(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD2D58;
    goto L_1FD2D41;
L_1FD2D41:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FD2D58;
    goto L_1FD2D45;
L_1FD2D45:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1FD2D58;
    goto L_1FD2D49;
L_1FD2D49:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2D55u; SPILL(); f_1FE0E60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FD2D58:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD2D77;
    goto L_1FD2D5F;
L_1FD2D5F:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FD2D77;
    goto L_1FD2D63;
L_1FD2D63:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1FD2D77;
    goto L_1FD2D67;
L_1FD2D67:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2D74u; SPILL(); f_1FE0E60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FD2D77:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1FD2D7E;
    goto L_1FD2D7B;
L_1FD2D7B:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
L_1FD2D7E:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1FD2D8C;
    goto L_1FD2D82;
L_1FD2D82:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ebx, edi, &f);
    if (!f.zf) goto L_1FD2D8C;
    goto L_1FD2D89;
L_1FD2D89:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_1FD2D8C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FD2DB0;
    goto L_1FD2D93;
L_1FD2D93:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067A08u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2DA1u; SPILL(); f_2009BE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2DADu; SPILL(); f_1FDCBA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD2DB0:
    (void)sub32(TL32((uint32_t)(0x208C9B8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD2E11;
    goto L_1FD2DB9;
L_1FD2DB9:
    (void)sub32(TL32((uint32_t)(0x208C21Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD2E11;
    goto L_1FD2DC2;
L_1FD2DC2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FD2E11;
    goto L_1FD2DC6;
L_1FD2DC6:
    (void)sub32(TL32((uint32_t)(0x208CA8Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD2E11;
    goto L_1FD2DCF;
L_1FD2DCF:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD2E11;
    goto L_1FD2DD8;
L_1FD2DD8:
    { uint32_t v_ = 0x20679DCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2DE2u; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)((uint32_t)0x208C2D8u);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FD2DF0:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C9B8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2E03u; SPILL(); f_1FE1AB0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(esi, (uint32_t)0x208C348u, &f);
    if ((f.sf != f.of)) goto L_1FD2DF0;
    goto L_1FD2E11;
L_1FD2E11:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1FD2E14:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD2E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD2E20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2E3Fu; SPILL(); f_1FE02D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FD2E66;
    goto L_1FD2E46;
L_1FD2E46:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD2E66;
    goto L_1FD2E4C;
L_1FD2E4C:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2E5Cu; SPILL(); f_1FE0E90(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FD2E46;
    goto L_1FD2E66;
L_1FD2E66:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FD2E90;
    goto L_1FD2E6A;
L_1FD2E6A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebx + 0x4u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD2E90;
    goto L_1FD2E74;
L_1FD2E74:
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FD2E87u; SPILL(); f_1FE0E90(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD2E74;
    goto L_1FD2E90;
L_1FD2E90:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2EA4u; SPILL(); f_1FDEFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD2EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD2EB0:
    esp += 4; SPILL(); return;
}

void f_1FD2EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD2EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x208C9BCu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1FD30AB;
    goto L_1FD2ED3;
L_1FD2ED3:
    (void)sub32(TL32((uint32_t)(0x208CADCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD2EF0;
    goto L_1FD2EDC;
L_1FD2EDC:
    { uint32_t v_ = 0x2067B60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2EE6u; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2EF0u; SPILL(); f_20380A1(c); RELOAD();
L_1FD2EF0:
    (void)sub32(TL32((uint32_t)(0x208CA8Cu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(0x208CADCu), (uint32_t)((uint32_t)0x1u));
    if (!f.zf) goto L_1FD2F13;
    goto L_1FD2F03;
L_1FD2F03:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x208CA20u)), &f));
    TS32((uint32_t)(0x208CA20u), (uint32_t)(eax));
L_1FD2F13:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20630E8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2F29u; SPILL(); f_1FD2CB0(c); RELOAD();
    { uint32_t v_ = 0x208C428u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x208C528u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067B44u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2F3Du; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = 0x208C628u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2081634u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067B24u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2F51u; SPILL(); f_2009BE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208CA30u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1FD2FB5;
    goto L_1FD2F5D;
L_1FD2F5D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067B00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2F68u; SPILL(); f_2009BE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208D170u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD2F82;
    goto L_1FD2F74;
L_1FD2F74:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067AE8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2F7Fu; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FD2F82:
    (void)sub32(TL32((uint32_t)(0x208CA8Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD2F92;
    goto L_1FD2F8B;
L_1FD2F8B:
    { uint32_t v_ = 0x2067ABCu; esp -= 4; M32(esp) = v_; }
    goto L_1FD2FA0;
L_1FD2F92:
    (void)sub32(TL32((uint32_t)(0x208CA80u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD2FA8;
    goto L_1FD2F9B;
L_1FD2F9B:
    { uint32_t v_ = 0x2067A98u; esp -= 4; M32(esp) = v_; }
L_1FD2FA0:
    esp -= 4; M32(esp) = 0x1FD2FA5u; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FD2FA8:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2FB2u; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FD2FB5:
    (void)sub32(TL32((uint32_t)(0x208C21Cu)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_1FD2FD9;
    goto L_1FD2FC1;
L_1FD2FC1:
    (void)sub32(TL32((uint32_t)(0x208CA8Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD2FD2;
    goto L_1FD2FCA;
L_1FD2FCA:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1FD2FD9;
    goto L_1FD2FCE;
L_1FD2FCE:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1FD2FD9;
    goto L_1FD2FD2;
L_1FD2FD2:
    esp -= 4; M32(esp) = 0x1FD2FD7u; SPILL(); f_1FE1BA0(c); RELOAD();
    goto L_1FD3053;
L_1FD2FD9:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1FD3033;
    goto L_1FD2FDE;
L_1FD2FDE:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(TL32((uint32_t)(0x208D150u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD3033;
    goto L_1FD2FED;
L_1FD2FED:
    { uint32_t v_ = 0x2067A84u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD2FF7u; SPILL(); f_2009BE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3003u; SPILL(); f_1FD9500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(0x208C350u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD3033;
    goto L_1FD300F;
L_1FD300F:
    esp -= 4; M32(esp) = 0x1FD3014u; SPILL(); f_1FD82E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x2067A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3024u; SPILL(); f_1FD8B20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3030u; SPILL(); f_1FD2A10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD3033:
    (void)sub32(TL32((uint32_t)(0x208C2D4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD3053;
    goto L_1FD303C;
L_1FD303C:
    edx = (uint32_t)(TL32((uint32_t)(0x208D92Cu)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3050u; SPILL(); f_1FD8AC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD3053:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FD305E;
    goto L_1FD3057;
L_1FD3057:
    esi = (uint32_t)((uint32_t)0x5u);
    goto L_1FD308E;
L_1FD305E:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1FD3071;
    goto L_1FD3063;
L_1FD3063:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD306Fu; SPILL(); f_1FE00C0(c); RELOAD();
    goto L_1FD308B;
L_1FD3071:
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1FD308E;
    goto L_1FD3076;
L_1FD3076:
    (void)sub32(TL32((uint32_t)(0x208C2A8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD308E;
    goto L_1FD307F;
L_1FD307F:
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD308Bu; SPILL(); f_1FDC990(c); RELOAD();
L_1FD308B:
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FD308E:
    (void)sub32(TL32((uint32_t)(0x208CA6Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD30AE;
    goto L_1FD3097;
L_1FD3097:
    { uint32_t v_ = 0x2067A40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD30A1u; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD30ABu; SPILL(); f_20380A1(c); RELOAD();
L_1FD30AB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FD30AE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x208C8E4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208CA6Cu), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x1FD30C3u; SPILL(); f_2038A60(c); RELOAD();
    SPILL(); rt_int3(c, 0x1FD30C3u);
    { SPILL(); rt_call(c, 0x1FD30C4u); return; }
}

void f_1FD30D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD30D0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2061CFCu));
    { SPILL(); f_1FE8300(c); return; }
}

void f_1FD30E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD30E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1FD30F2:
    esi = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(esi*4 + 0x20817E0u))), &f));
    esi = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(esi*4 + 0x20817E0u))), &f));
    esi = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(esi*4 + 0x20817E0u))), &f));
    esi = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(esi*4 + 0x20817E0u))), &f));
    esi = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(esi*4 + 0x20817E0u))), &f));
    esi = (uint32_t)(TL8((uint32_t)(ecx + 0x3u)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(esi*4 + 0x20817E0u))), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x6u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1FD30F2;
    goto L_1FD317F;
L_1FD317F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FD3190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD3190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xCu);
    edx = (uint32_t)(sub32(edx, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1FD31A1:
    esi = (uint32_t)(TL32((uint32_t)(edx + eax)));
    (void)sub32(esi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1FD31BD;
    goto L_1FD31A8;
L_1FD31A8:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1FD31A1;
    goto L_1FD31B3;
L_1FD31B3:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1FD31BD:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FD31D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD31D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FD31F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD31F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FD3200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD3200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FD3229u; SPILL(); f_2009870(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1FD3241u; SPILL(); f_2009870(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    esp -= 4; M32(esp) = 0x1FD3252u; SPILL(); f_2009870(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    if (f.sf) goto L_1FD3385;
    goto L_1FD3260;
L_1FD3260:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x10u));
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edx);
    if (f.sf) goto L_1FD337B;
    goto L_1FD327A;
L_1FD327A:
    goto L_1FD3283;
L_1FD3280:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1FD3283:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
L_1FD32C0:
    edi = (uint32_t)(M32((uint32_t)(ebp + esi + 0xFFFFFFBCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x1FD32CDu; SPILL(); f_2009900(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1FD32E7;
    goto L_1FD32D1;
L_1FD32D1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x1FD32DEu; SPILL(); f_20099C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
L_1FD32E7:
    M32((uint32_t)(ebp + esi + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0xCu, &f);
    if ((f.sf != f.of)) goto L_1FD32C0;
    goto L_1FD32F3;
L_1FD32F3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x1FD3306u; SPILL(); f_1FD31D0(c); RELOAD();
    edx = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x1FD3311u; SPILL(); f_2009900(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD3325;
    goto L_1FD3315;
L_1FD3315:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x1FD3325u; SPILL(); f_20099C0(c); RELOAD();
L_1FD3325:
    ecx = (uint32_t)(logic32(0, &f));
L_1FD3327:
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    edx = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3345u; SPILL(); f_1FD31F0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    esp -= 4; M32(esp) = 0x1FD334Eu; SPILL(); f_2009900(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD3362;
    goto L_1FD3352;
L_1FD3352:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    esp -= 4; M32(esp) = 0x1FD3362u; SPILL(); f_20099C0(c); RELOAD();
L_1FD3362:
    ecx = (uint32_t)(esi);
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1FD3327;
    goto L_1FD3368;
L_1FD3368:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    if (!f.sf) goto L_1FD3280;
    goto L_1FD3375;
L_1FD3375:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
L_1FD337B:
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    if (!f.sf) goto L_1FD3260;
    goto L_1FD3385;
L_1FD3385:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)((uint32_t)(ecx + 0x10u));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    if (f.sf) goto L_1FD3471;
    goto L_1FD339F;
L_1FD339F:
    goto L_1FD33A4;
L_1FD33A1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
L_1FD33A4:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edi = (uint32_t)((uint32_t)(ebx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edx);
    esi = (uint32_t)(logic32(0, &f));
L_1FD33E4:
    eax = (uint32_t)(M32((uint32_t)(ebp + esi + 0xFFFFFFBCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x1FD33F1u; SPILL(); f_2009900(c); RELOAD();
    M32((uint32_t)(ebp + esi + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0xCu, &f);
    if ((f.sf != f.of)) goto L_1FD33E4;
    goto L_1FD33FD;
L_1FD33FD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x1FD3410u; SPILL(); f_1FD31D0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x1FD3419u; SPILL(); f_2009900(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD3423;
    goto L_1FD341D;
L_1FD341D:
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) | (uint32_t)0x80000000u), &f)));
L_1FD3423:
    ecx = (uint32_t)(logic32(0, &f));
L_1FD3425:
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    edx = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3443u; SPILL(); f_1FD31F0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    esp -= 4; M32(esp) = 0x1FD344Cu; SPILL(); f_2009900(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD3456;
    goto L_1FD3450;
L_1FD3450:
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) | (uint32_t)0x80000000u), &f)));
L_1FD3456:
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1FD3425;
    goto L_1FD345F;
L_1FD345F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    if (!f.sf) goto L_1FD33A1;
    goto L_1FD3471;
L_1FD3471:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    esp -= 4; M32(esp) = 0x1FD3479u; SPILL(); f_20098A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x1FD3481u; SPILL(); f_20098A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x1FD3489u; SPILL(); f_20098A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FD3496u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD34A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD34A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x80u));
    esp -= 4; M32(esp) = 0x1FD34B3u; SPILL(); f_1FEC0B0(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD34C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD34C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FD34E7;
    goto L_1FD34CD;
L_1FD34CD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD34DA;
    goto L_1FD34D1;
L_1FD34D1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD34D7u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FD34DA:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD34E7:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD34F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD34F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x2u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi)), &f);
    if (f.cf) goto L_1FD3504;
    goto L_1FD34FF;
L_1FD34FF:
    esp -= 4; M32(esp) = 0x1FD3504u; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FD3504:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x2u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FD3520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD3520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FD353Du; SPILL(); f_2009870(c); RELOAD();
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    if (f.sf) goto L_1FD362B;
    goto L_1FD3553;
L_1FD3553:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1FD3554:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    if (f.sf) goto L_1FD3620;
    goto L_1FD356F;
L_1FD356F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1FD3580;
L_1FD3580:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x3u);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FD3590:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD35A7u; SPILL(); f_2009900(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD3605;
    goto L_1FD35AB;
L_1FD35AB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x1FD35B5u; SPILL(); f_20099C0(c); RELOAD();
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD35BCu; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD35E3;
    goto L_1FD35C3;
L_1FD35C3:
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    esi = (uint32_t)(eax);
    goto L_1FD35E5;
L_1FD35E3:
    esi = (uint32_t)(logic32(0, &f));
L_1FD35E5:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFE2u)));
    (void)sub16(((uint16_t)ecx), M16((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if (f.cf) goto L_1FD35F7;
    goto L_1FD35EF;
L_1FD35EF:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x1FD35F7u; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FD35F7:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFE2u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + edx*4), (uint32_t)(esi));
    M16((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFE2u)), &f));
L_1FD3605:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_1FD3590;
    goto L_1FD360D;
L_1FD360D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    if (!f.sf) goto L_1FD3580;
    goto L_1FD361A;
L_1FD361A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1FD3620:
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    if (!f.sf) goto L_1FD3554;
    goto L_1FD362A;
L_1FD362A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1FD362B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3634u; SPILL(); f_1FC2490(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    esi = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFE2u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FD3653;
    goto L_1FD3641;
L_1FD3641:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD364Du; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FD3641;
    goto L_1FD3653;
L_1FD3653:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FD3678;
    goto L_1FD365E;
L_1FD365E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD366B;
    goto L_1FD3662;
L_1FD3662:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3668u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FD366B:
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)edx));
L_1FD3678:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    M16((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1FD3686u; SPILL(); f_20098A0(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD3690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD3690:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FD3698u; SPILL(); f_1FD3520(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD36A5;
    goto L_1FD369E;
L_1FD369E:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FD36A5u; SPILL(); f_1FD3200(c); RELOAD();
L_1FD36A5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD36B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD36B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, 0.0);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(eax + 0x8u)) = ST(0);
    MF64((uint32_t)(eax + 0x10u)) = ST(0);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    MF64((uint32_t)(eax + 0x18u)) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FD36D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD36D0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(ecx);
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    esp += 4; SPILL(); return;
}

void f_1FD36F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD36F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xA8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1FD3732u; SPILL(); f_1FF42B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    esp -= 4; M32(esp) = 0x1FD373Du; SPILL(); f_1FEC4D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4 + 0xFFFFFFB0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFFACu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + edx*4 + 0xFFFFFFB0u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD377A;
    goto L_1FD375C;
L_1FD375C:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)((uint32_t)0x0u));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x204D5A4u));
    ST(1) = ST(0) / ST(1); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFF68u)) = ST(0); fpop(c);
    fpush(c, 0.0);
    MF64((uint32_t)(ebp + 0xFFFFFF80u)) = ST(0);
    goto L_1FD37AF;
L_1FD377A:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, 0.0);
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x20508B4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)((uint32_t)0x1u));
    if ((f.cf || f.zf)) goto L_1FD37A2;
    goto L_1FD3791;
L_1FD3791:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x2055C48u));
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFF80u)) = ST(0); fpop(c);
    goto L_1FD37A9;
L_1FD37A2:
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFF80u)) = ST(0);
L_1FD37A9:
    MF64((uint32_t)(ebp + 0xFFFFFF68u)) = ST(0);
L_1FD37AF:
    MF64((uint32_t)(ebp + 0xFFFFFF88u)) = ST(0);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)((uint32_t)0x3u));
    MF64((uint32_t)(ebp + 0xFFFFFF78u)) = ST(0);
    MF64((uint32_t)(ebp + 0xFFFFFF90u)) = ST(0); fpop(c);
    goto L_1FD37C7;
L_1FD37C4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
L_1FD37C7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xCu), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20816B0u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3805u; SPILL(); f_1FED9A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3814u; SPILL(); f_1FED9A0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFD0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFD4u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + esi*4 + 0xFFFFFFE0u)));
    ST(0) = fabs(ST(0));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    MF32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FD3855u; SPILL(); f_1FEC3B0(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x20508B4u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FD39AE;
    goto L_1FD386A;
L_1FD386A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    fpush(c, 1.0);
    ST(0) = ST(0) / (double)MF32((uint32_t)(ebp + esi*4 + 0xFFFFFFE0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*4 + 0xFFFFFFE0u)));
    ST(0) = ST(0) * ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + esi*4 + 0xFFFFFFD0u)));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*4 + 0xFFFFFFD0u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) - ST(0); fpop(c);
    if (f.zf) goto L_1FD38AE;
    goto L_1FD388D;
L_1FD388D:
    ST(3) = ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF80u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(4);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) + ST(0);
    ST(5) = ST(5) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(3); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(3) = ST(3) * ST(0); fpop(c);
    goto L_1FD38F5;
L_1FD38AE:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*4 + 0xFFFFFFE0u)));
    ST(4) = ST(4) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax*4 + 0xFFFFFFD0u)));
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) - ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF68u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) + ST(3);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(6); fpush(c, v_); }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(6);
    ST(4) = ST(4) + ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) + ST(0);
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) * ST(6);
    ST(3) = ST(3) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(5);
    ST(4) = ST(4) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1FD38F5:
    fpush(c, (double)MF32((uint32_t)(ebp + esi*4 + 0xFFFFFFC0u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(0x2062788u));
    MF64((uint32_t)(ebp + 0xFFFFFF98u)) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(4);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(0x2060518u));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) * ST(3);
    MF64((uint32_t)(ebp + 0xFFFFFF60u)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(5);
    MF64((uint32_t)(ebp + 0xFFFFFF58u)) = ST(0);
    ST(1) = ST(1) - ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x2062BA8u));
    MF64((uint32_t)(ebp + 0xFFFFFF70u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(4);
    ST(0) = ST(0) * ST(6);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF98u)));
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * ST(6);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) + MF64((uint32_t)(ebp + 0xFFFFFF88u));
    MF64((uint32_t)(ebp + 0xFFFFFF88u)) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF98u)));
    ST(0) = ST(0) * ST(7);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF70u)));
    ST(0) = ST(0) * ST(6);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) + MF64((uint32_t)(ebp + 0xFFFFFF78u));
    MF64((uint32_t)(ebp + 0xFFFFFF78u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF60u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF58u)));
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(3) = ST(0) - ST(3); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x2067BB0u));
    ST(3) = ST(3) * ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(ebp + 0xFFFFFF70u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(3) = ST(3) * ST(0); fpop(c);
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) + MF64((uint32_t)(ebp + 0xFFFFFF90u));
    MF64((uint32_t)(ebp + 0xFFFFFF90u)) = ST(0); fpop(c);
L_1FD39AE:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), &f)));
    if (!f.zf) goto L_1FD37C4;
    goto L_1FD39BA;
L_1FD39BA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) + MF64((uint32_t)(ebp + 0xFFFFFF88u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF64((uint32_t)(eax + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    ST(0) = ST(0) + MF64((uint32_t)(ebp + 0xFFFFFF78u));
    MF64((uint32_t)(eax + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x18u)));
    ST(0) = ST(0) + MF64((uint32_t)(ebp + 0xFFFFFF90u));
    MF64((uint32_t)(eax + 0x18u)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FD39E7u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1FD39F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD39F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    edx = (uint32_t)((uint32_t)(esi + 0x4u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xCu), &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20816B0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + edx + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x20816C0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + edi + 0x4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0x8u)), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFu), &f));
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[4].f[0];
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi)), &f));
    c->xmm[7].u[0] = M32((uint32_t)(esi + edi + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(esi + edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esi + edi + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[4].f[0];
    esi = (uint32_t)(add32(esi, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[4].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[2].f[0];
    c->xmm[4] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[7].u[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[6].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[6] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[7].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + 0x10u));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x205066Cu));
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[0].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx));
    M32((uint32_t)(ecx)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[3].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[1].u[0];
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx));
    M32((uint32_t)(ecx)) = c->xmm[3].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[3].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[2].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FD3BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD3BD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0x10u));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_1FD3BF9;
    goto L_1FD3BE6;
L_1FD3BE6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3BEDu; SPILL(); f_1FD39F0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    (void)sub32(edi, edx, &f);
    if ((f.sf != f.of)) goto L_1FD3BE6;
    goto L_1FD3BF9;
L_1FD3BF9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FD3C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD3C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FD3C1F;
    goto L_1FD3C0E;
L_1FD3C0E:
    edi = (uint32_t)(edi);
L_1FD3C10:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3C1Cu; SPILL(); f_1FD3BD0(c); RELOAD();
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FD3C10;
    goto L_1FD3C1F;
L_1FD3C1F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FD3C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD3C30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x1FD3C42u; SPILL(); f_1FD36B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.sf) goto L_1FD3C95;
    goto L_1FD3C4E;
L_1FD3C4E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1FD3C51:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0x10u));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_1FD3C8C;
    goto L_1FD3C67;
L_1FD3C67:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x1FD3C7Du; SPILL(); f_1FD36F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1FD3C67;
    goto L_1FD3C89;
L_1FD3C89:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1FD3C8C:
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.sf) goto L_1FD3C51;
    goto L_1FD3C92;
L_1FD3C92:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FD3C95:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    fpush(c, MF64((uint32_t)(0x2067BB8u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD3CC8;
    goto L_1FD3CA5;
L_1FD3CA5:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ST(0) = ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD3CC8:
    fpush(c, 1.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ST(0) = ST(0) / ST(1);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(ebp + 0xFFFFFFF4u));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD3CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD3CF0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xACu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    TS32((uint32_t)(ebp + 0xFFFFFF5Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFF58u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FD3D33u; SPILL(); f_1FECD40(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    esp -= 4; M32(esp) = 0x1FD3D3Bu; SPILL(); f_1FD36D0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3D41u; SPILL(); f_1FD3C00(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ST(0) = sqrt(ST(0));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x20508A4u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC4u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD3E75;
    goto L_1FD3D5F;
L_1FD3D5F:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    esp -= 4; M32(esp) = 0x1FD3D6Au; SPILL(); f_1FECD40(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[2].u[0];
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[3].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(edi)) = c->xmm[1].u[0];
    M32((uint32_t)(edi + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(edi + 0x8u)) = c->xmm[3].u[0];
    esp -= 4; M32(esp) = 0x1FD3DE9u; SPILL(); f_1FD3C30(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3E0Bu; SPILL(); f_1FD3C30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3E30u; SPILL(); f_1FD3C30(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ST(0) = ST(0) * ST(0);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF58u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    ST(0) = ST(0) * ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ST(0) = ST(0) * ST(0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) + ST(2);
    ST(0) = sqrt(ST(0));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) + ST(2);
    ST(0) = sqrt(ST(0));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1FD3E6Eu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD3E75:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3E88u; SPILL(); f_1FF3700(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(dec32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD3ECD;
    goto L_1FD3E93;
L_1FD3E93:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3EAAu; SPILL(); f_1FF3700(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x1FD3EBCu; SPILL(); f_1FEC7F0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x1FD3EC8u; SPILL(); f_1FEC840(c); RELOAD();
    edi = (uint32_t)(dec32(edi, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FD3E93;
    goto L_1FD3ECD;
L_1FD3ECD:
    fpush(c, (double)MF32((uint32_t)(0x204D5A4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    esp -= 4; M32(esp) = 0x1FD3EEAu; SPILL(); f_1FEC340(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0xFFFFFFD0u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF58u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x204D5A4u));
    MF32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF5Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D5A4u));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1FD3F4Fu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD3F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD3F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x80u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1FD3F7Fu; SPILL(); f_1FEC0B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3F8Fu; SPILL(); f_1FF5F70(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x1FD3F9Eu; SPILL(); f_1FD3CF0(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(ebp));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FD3FBA;
    goto L_1FD3FAD;
L_1FD3FAD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD3FBA;
    goto L_1FD3FB1;
L_1FD3FB1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD3FB7u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FD3FBA:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD3FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD3FD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx*8));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    if (f.zf) goto L_1FD3FF8;
    goto L_1FD3FF0;
L_1FD3FF0:
    fpush(c, MF64((uint32_t)(0x205ED50u)));
    goto L_1FD3FFA;
L_1FD3FF8:
    fpush(c, 1.0);
L_1FD3FFA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(esi + 0xFFFFFFF8u)) = ST(0); fpop(c);
    esi = (uint32_t)(sub32(esi, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD413F;
    goto L_1FD400B;
L_1FD400B:
    edx = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*8));
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1FD4039;
L_1FD4030:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1FD4039:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    fpush(c, 0.0);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    edi = (uint32_t)(sub32(edi, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    edi = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_1FD40D0;
    goto L_1FD4066;
L_1FD4066:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FD40B0;
    goto L_1FD406C;
L_1FD406C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edi = (uint32_t)((uint32_t)(ebx + edx*4));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    edi = (uint32_t)(edi);
L_1FD4080:
    fpush(c, MF64((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE0u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    ST(0) = MF64((uint32_t)(esi)) - ST(0);
    MF64((uint32_t)(esi)) = ST(0);
    fpush(c, MF64((uint32_t)(ecx + 0xFFFFFFE8u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE8u));
    ST(1) = ST(1) - ST(0); fpop(c);
    MF64((uint32_t)(esi)) = ST(0);
    fpush(c, MF64((uint32_t)(ecx + 0xFFFFFFF0u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF0u));
    ST(1) = ST(1) - ST(0); fpop(c);
    MF64((uint32_t)(esi)) = ST(0);
    fpush(c, MF64((uint32_t)(ecx + 0xFFFFFFF8u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF8u));
    ST(1) = ST(1) - ST(0); fpop(c);
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FD4080;
    goto L_1FD40B0;
L_1FD40B0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edi, edx, &f);
    if ((f.sf == f.of)) goto L_1FD40D0;
    goto L_1FD40B7;
L_1FD40B7:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1FD40C0:
    fpush(c, MF64((uint32_t)(ecx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF8u));
    ST(0) = MF64((uint32_t)(esi)) - ST(0);
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FD40C0;
    goto L_1FD40D0;
L_1FD40D0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fpush(c, MF64((uint32_t)(0x208C8A0u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD4144;
    goto L_1FD40E7;
L_1FD40E7:
    ST(0) = MF64((uint32_t)(esi)) / ST(0);
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
L_1FD40EB:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x8u, &f));
L_1FD40F2:
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1FD4030;
    goto L_1FD40FD;
L_1FD40FD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1FD413F;
    goto L_1FD4105;
L_1FD4105:
    TS32((uint32_t)(0x208CC60u), (uint32_t)(inc32(TL32((uint32_t)(0x208CC60u)), &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x1u));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FD4132;
    goto L_1FD411D;
L_1FD411D:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067BE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD412Fu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD4132:
    { uint32_t v_ = 0x2067BC4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD413Cu; SPILL(); f_1FD94A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FD413F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD4144:
    fpush(c, MF64((uint32_t)(0x208C898u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FD416Au; SPILL(); f_1FC40D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD40EB;
    goto L_1FD4179;
L_1FD4179:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (f.zf) goto L_1FD418D;
    goto L_1FD4185;
L_1FD4185:
    fpush(c, MF64((uint32_t)(0x205ED50u)));
    goto L_1FD418F;
L_1FD418D:
    fpush(c, 1.0);
L_1FD418F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x8u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(edi);
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_1FD40F2;
    goto L_1FD41A8;
L_1FD41A8:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFEu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3FFFFFFEu), &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    goto L_1FD40F2;
}

void f_1FD41D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD41D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFEu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_1FD4349;
    goto L_1FD41F1;
L_1FD41F1:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1FD43F0u)); goto L_dispatch; }
L_1FD41F8:
    fpush(c, MF64((uint32_t)(eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi));
    ST(0) = ST(0) + MF64((uint32_t)(ebx + 0x10u));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    goto L_1FD4370;
L_1FD4211:
    fpush(c, MF64((uint32_t)(eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi));
    ST(0) = ST(0) + MF64((uint32_t)(ebx + 0x10u));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    goto L_1FD4370;
L_1FD4232:
    fpush(c, MF64((uint32_t)(eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi));
    ST(0) = ST(0) + MF64((uint32_t)(ebx + 0x10u));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x18u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    goto L_1FD4370;
L_1FD425B:
    fpush(c, MF64((uint32_t)(eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi));
    ST(0) = ST(0) + MF64((uint32_t)(ebx + 0x10u));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x18u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    goto L_1FD4370;
L_1FD428C:
    fpush(c, MF64((uint32_t)(eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi));
    ST(0) = ST(0) + MF64((uint32_t)(ebx + 0x10u));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x18u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x28u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x28u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    goto L_1FD4370;
L_1FD42C5:
    fpush(c, MF64((uint32_t)(eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi));
    ST(0) = ST(0) + MF64((uint32_t)(ebx + 0x10u));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x18u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x28u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x28u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x30u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    goto L_1FD4370;
L_1FD4303:
    fpush(c, MF64((uint32_t)(eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi));
    ST(0) = ST(0) + MF64((uint32_t)(ebx + 0x10u));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x18u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x28u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x28u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x30u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x38u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x38u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    goto L_1FD4370;
L_1FD4349:
    fpush(c, MF64((uint32_t)(ebx + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD4370;
    goto L_1FD435B;
L_1FD435B:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, eax, &f));
L_1FD4360:
    fpush(c, MF64((uint32_t)(edx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF8u));
    ST(0) = ST(0) + MF64((uint32_t)(edi));
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FD4360;
    goto L_1FD4370;
L_1FD4370:
    TS32((uint32_t)(0x208CD90u), (uint32_t)(inc32(TL32((uint32_t)(0x208CD90u)), &f)));
    (void)sub32(TL32((uint32_t)(0x208C368u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD43A8;
    goto L_1FD437F;
L_1FD437F:
    esp -= 4; M32(esp) = 0x1FD4384u; SPILL(); f_1FC5000(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xCu)));
    ST(0) = ST(0) + ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(0x2062AC0u));
    ST(0) = ST(0) - MF64((uint32_t)(0x205ED48u));
    ST(0) = ST(0) * MF64((uint32_t)(0x208C370u));
    ST(0) = ST(0) * MF64((uint32_t)(0x208C868u));
    ST(0) = ST(0) + MF64((uint32_t)(edi));
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
L_1FD43A8:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FD43E9;
    goto L_1FD43B1;
L_1FD43B1:
    { uint32_t v_ = 0x2067C28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD43BBu; SPILL(); f_2009BE0(c); RELOAD();
    fpush(c, MF64((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x20625C4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD43CBu; SPILL(); f_2009BE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD43D8u; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067C14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD43E6u; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD43E9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1FD41D0u: goto L_1FD41D0; case 0x1FD41F1u: goto L_1FD41F1; case 0x1FD41F8u: goto L_1FD41F8; case 0x1FD4211u: goto L_1FD4211; case 0x1FD4232u: goto L_1FD4232; case 0x1FD425Bu: goto L_1FD425B; case 0x1FD428Cu: goto L_1FD428C; case 0x1FD42C5u: goto L_1FD42C5; case 0x1FD4303u: goto L_1FD4303; case 0x1FD4349u: goto L_1FD4349; case 0x1FD435Bu: goto L_1FD435B; case 0x1FD4360u: goto L_1FD4360; case 0x1FD4370u: goto L_1FD4370; case 0x1FD437Fu: goto L_1FD437F; case 0x1FD43A8u: goto L_1FD43A8; case 0x1FD43B1u: goto L_1FD43B1; case 0x1FD43E9u: goto L_1FD43E9; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1FD43EE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD43EE:
    edi = (uint32_t)(edi);
    f.cf = 0;
    ecx = (uint32_t)(inc32(ecx, &f));
    c->df = 1;
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), edx, &f)));
    edx = (uint32_t)(inc32(edx, &f));
    c->df = 1;
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), esi, &f)));
    edx = (uint32_t)(inc32(edx, &f));
    c->df = 1;
    TS32((uint32_t)(ebx + 0x42u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x42u)), ebx, &f)));
    c->df = 1;
    TS32((uint32_t)(edx + eax*2 + 0x42C501FDu), (uint32_t)(add32(TL32((uint32_t)(edx + eax*2 + 0x42C501FDu)), ecx, &f)));
    c->df = 1;
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), eax, &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    c->df = 1;
    esp = (uint32_t)(add32(esp, ecx, &f));
    SPILL(); rt_int3(c, 0x1FD440Du);
    { SPILL(); rt_call(c, 0x1FD440Eu); return; }
}

void f_1FD4410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD4410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x208C238u)));
    fpush(c, MF64((uint32_t)(0x2061FD8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    MF64((uint32_t)(ebp + 0xFFFFFFD4u)) = ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1FD4462;
    goto L_1FD443F;
L_1FD443F:
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1FD4462;
    goto L_1FD4443;
L_1FD4443:
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_1FD4462;
    goto L_1FD4447;
L_1FD4447:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
L_1FD444E:
    edx = (uint32_t)(logic32(0, &f));
L_1FD4450:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1FD4474;
    goto L_1FD4457;
L_1FD4457:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1FD4474;
    goto L_1FD445B;
L_1FD445B:
    esi = (uint32_t)((uint32_t)0x1u);
    goto L_1FD4476;
L_1FD4462:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FD444E;
    goto L_1FD4469;
L_1FD4469:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1FD444E;
    goto L_1FD446D;
L_1FD446D:
    edx = (uint32_t)((uint32_t)0x1u);
    goto L_1FD4450;
L_1FD4474:
    esi = (uint32_t)(logic32(0, &f));
L_1FD4476:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1FD4495;
    goto L_1FD447A;
L_1FD447A:
    (void)sub32(ebx, edi, &f);
    if (!f.zf) goto L_1FD448E;
    goto L_1FD447E;
L_1FD447E:
    (void)sub32(TL32((uint32_t)(0x208C1D8u)), edi, &f);
    if (!f.zf) goto L_1FD448E;
    goto L_1FD4486;
L_1FD4486:
    (void)sub32(TL32((uint32_t)(0x208C268u)), edi, &f);
    if (f.zf) goto L_1FD4495;
    goto L_1FD448E;
L_1FD448E:
    ebx = (uint32_t)((uint32_t)0x1u);
    goto L_1FD4497;
L_1FD4495:
    ebx = (uint32_t)(logic32(0, &f));
L_1FD4497:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), edi, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_1FD44C0;
    goto L_1FD44A2;
L_1FD44A2:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1FD44C0;
    goto L_1FD44A6;
L_1FD44A6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FD44C0;
    goto L_1FD44AA;
L_1FD44AA:
    { uint32_t v_ = 0x2067E18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD44B4u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD44BDu; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD44C0:
    (void)sub32(TL32((uint32_t)(0x208C3C0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD4554;
    goto L_1FD44CD;
L_1FD44CD:
    (void)sub32(TL32((uint32_t)(0x208C3C8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1FD4554;
    goto L_1FD44D6;
L_1FD44D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD44DFu; SPILL(); f_1FCA3A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208C3C8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1FD4554;
    goto L_1FD44EC;
L_1FD44EC:
    edx = (uint32_t)(TL32((uint32_t)(0x208C3C0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208C238u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067DD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD450Fu; SPILL(); f_2009BE0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067D8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4529u; SPILL(); f_2036F4F(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA30u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067D68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD453Au; SPILL(); f_2009BE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208D170u)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067D50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4551u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
L_1FD4554:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD4561;
    goto L_1FD455B;
L_1FD455B:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
L_1FD4561:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    esi = (uint32_t)(edi);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x8000u), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    if (!f.zf) goto L_1FD45E8;
    goto L_1FD4572;
L_1FD4572:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x1FD4583u; SPILL(); f_1FD41D0(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x208C1E0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x10000u), &f);
    if (f.zf) goto L_1FD45A3;
    goto L_1FD4597;
L_1FD4597:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD45BF;
    goto L_1FD459D;
L_1FD459D:
    fpush(c, MF64((uint32_t)(edi)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if (f.cf) goto L_1FD45BF;
    goto L_1FD45A3;
L_1FD45A3:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    fpush(c, MF64((uint32_t)(edi)));
    MF64((uint32_t)(ebp + 0xFFFFFFD4u)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    if (!f.zf) goto L_1FD45BF;
    goto L_1FD45B1;
L_1FD45B1:
    fpush(c, MF64((uint32_t)(edi)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if (!f.cf) goto L_1FD49FD;
    goto L_1FD45BD;
L_1FD45BD:
    goto L_1FD45C1;
L_1FD45BF:
    ST(0) = ST(0); fpop(c);
L_1FD45C1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD45E8;
    goto L_1FD45C7;
L_1FD45C7:
    (void)sub32(TL32((uint32_t)(0x208C298u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD45D8;
    goto L_1FD45D0;
L_1FD45D0:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_1FD45E8;
    goto L_1FD45D8;
L_1FD45D8:
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    fpush(c, MF64((uint32_t)(edi)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD45E8;
    goto L_1FD45E3;
L_1FD45E3:
    fpush(c, MF64((uint32_t)(edi)));
    MF64((uint32_t)(esi + 0x8u)) = ST(0); fpop(c);
L_1FD45E8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
    fpush(c, MF64((uint32_t)(0x208C288u)));
    fpush(c, MF64((uint32_t)(0x208C258u)));
    if (f.zf) goto L_1FD4606;
    goto L_1FD45FA;
L_1FD45FA:
    fpush(c, MF64((uint32_t)(0x208C860u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) + ST(1);
    goto L_1FD4624;
L_1FD4606:
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FD460E;
    goto L_1FD460A;
L_1FD460A:
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1FD4610;
L_1FD460E:
    { double v_ = ST(1); fpush(c, v_); }
L_1FD4610:
    fpush(c, MF64((uint32_t)(0x208C860u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) + ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(0x208CA48u));
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1FD4624:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    MF64((uint32_t)(ebp + 0xFFFFFFC4u)) = ST(0);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFD4u)));
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(ebp + 0xFFFFFFCCu)) = ST(0);
    fpush(c, 0.0);
    MF64((uint32_t)(ebp + 0xFFFFFFBCu)) = ST(0); fpop(c);
    if (f.zf) goto L_1FD465E;
    goto L_1FD463A;
L_1FD463A:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double a_ = ST(0), b_ = ST(4); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FD4644;
    goto L_1FD4640;
L_1FD4640:
    ST(4) = ST(0); fpop(c);
    goto L_1FD4646;
L_1FD4644:
    ST(0) = ST(0); fpop(c);
L_1FD4646:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(3) = ST(0) - ST(3); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = -ST(0);
    MF64((uint32_t)(ebp + 0xFFFFFFBCu)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FD4666;
    goto L_1FD4657;
L_1FD4657:
    ST(0) = ST(0); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFCCu)) = ST(0);
    goto L_1FD4668;
L_1FD465E:
    ST(4) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    goto L_1FD466A;
L_1FD4666:
    ST(1) = ST(0); fpop(c);
L_1FD4668:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1FD466A:
    eax = (uint32_t)(TL32((uint32_t)(0x208CAA0u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x208CAA0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    goto L_1FD467F;
L_1FD467D:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1FD467F:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.sf != f.of)) goto L_1FD46BD;
    goto L_1FD468F;
L_1FD468F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFD4u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067D00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD46B8u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    goto L_1FD46C1;
L_1FD46BD:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1FD46C1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD4877;
    goto L_1FD46CF;
L_1FD46CF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_1FD46D5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FD4877;
    goto L_1FD46E8;
L_1FD46E8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD46F7;
    goto L_1FD46EE;
L_1FD46EE:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x200u), &f);
    if (f.zf) goto L_1FD46D5;
    goto L_1FD46F7;
L_1FD46F7:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x8000u), &f);
    if (!f.zf) goto L_1FD480D;
    goto L_1FD4704;
L_1FD4704:
    eax = (uint32_t)(TL32((uint32_t)(0x208CAA0u)));
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), eax, &f);
    if (f.zf) goto L_1FD46D5;
    goto L_1FD470E;
L_1FD470E:
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx), (uint32_t)(inc32(TL32((uint32_t)(ebx)), &f)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD471Eu; SPILL(); f_1FD41D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD474C;
    goto L_1FD4727;
L_1FD4727:
    fpush(c, MF64((uint32_t)(0x208C1E0u)));
    fpush(c, MF64((uint32_t)(edi)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if (f.cf) goto L_1FD474C;
    goto L_1FD4735;
L_1FD4735:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD489E;
    goto L_1FD473F;
L_1FD473F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x52u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FD489E;
    goto L_1FD474C;
L_1FD474C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD4777;
    goto L_1FD4753;
L_1FD4753:
    (void)sub32(TL32((uint32_t)(0x208C298u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD4765;
    goto L_1FD475C;
L_1FD475C:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_1FD4777;
    goto L_1FD4765;
L_1FD4765:
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    fpush(c, MF64((uint32_t)(edi)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD4777;
    goto L_1FD4770;
L_1FD4770:
    fpush(c, MF64((uint32_t)(edi)));
    MF64((uint32_t)(esi + 0x8u)) = ST(0); fpop(c);
    goto L_1FD478C;
L_1FD4777:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD478C;
    goto L_1FD477D;
L_1FD477D:
    fpush(c, MF64((uint32_t)(edi)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFCCu)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FD46D5;
    goto L_1FD478C;
L_1FD478C:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFD4u)));
    fpush(c, MF64((uint32_t)(edi)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD480B;
    goto L_1FD4795;
L_1FD4795:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x52u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FD47B5;
    goto L_1FD479B;
L_1FD479B:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD480B;
    goto L_1FD47A1;
L_1FD47A1:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD480B;
    goto L_1FD47A7;
L_1FD47A7:
    fpush(c, MF64((uint32_t)(0x208C1E0u)));
    fpush(c, MF64((uint32_t)(edi)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if (f.cf) goto L_1FD480B;
    goto L_1FD47B5;
L_1FD47B5:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD47DE;
    goto L_1FD47BC;
L_1FD47BC:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edi)));
    MF64((uint32_t)(ebp + 0xFFFFFFD4u)) = ST(0);
    ST(0) = ST(0) - MF64((uint32_t)(ebp + 0xFFFFFFC4u));
    MF64((uint32_t)(ebp + 0xFFFFFFCCu)) = ST(0);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFBCu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD4800;
    goto L_1FD47D2;
L_1FD47D2:
    MF64((uint32_t)(ebp + 0xFFFFFFCCu)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1FD480D;
L_1FD47DE:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFC4u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(2) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edi)));
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(1) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edi)));
    MF64((uint32_t)(ebp + 0xFFFFFFD4u)) = ST(0);
    if ((!f.cf && !f.zf)) goto L_1FD484B;
    goto L_1FD47F2;
L_1FD47F2:
    ST(1) = ST(0) - ST(1); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x1u);
    MF64((uint32_t)(ebp + 0xFFFFFFCCu)) = ST(0); fpop(c);
    goto L_1FD480D;
L_1FD4800:
    ST(0) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1FD480D;
L_1FD480B:
    ST(0) = ST(0); fpop(c);
L_1FD480D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1FD4838;
    goto L_1FD481A;
L_1FD481A:
    eax = (uint32_t)(TL32((uint32_t)(0x208CB18u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(0x208CB18u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4830u; SPILL(); f_1FC9190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FD46D5;
L_1FD4838:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x208CB18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4843u; SPILL(); f_1FC9780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FD46D5;
L_1FD484B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    ST(0) = ST(0) - ST(1);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    MF64((uint32_t)(ebp + 0xFFFFFFCCu)) = ST(0);
    if (f.zf) goto L_1FD467D;
    goto L_1FD4864;
L_1FD4864:
    eax = (uint32_t)(TL32((uint32_t)(0x208CAA0u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x208CAA0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    goto L_1FD467D;
L_1FD4877:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD48B2;
    goto L_1FD487D;
L_1FD487D:
    edx = (uint32_t)(TL32((uint32_t)(0x208CB18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4889u; SPILL(); f_1FC8B90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD48B2;
    goto L_1FD4893;
L_1FD4893:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFCCu)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFC4u)));
    goto L_1FD467F;
L_1FD489E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208C238u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD48B2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD49C9;
    goto L_1FD48BC;
L_1FD48BC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD490D;
    goto L_1FD48C2;
L_1FD48C2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208C3C8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067DD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD48E1u; SPILL(); f_2009BE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067C58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD48F6u; SPILL(); f_2036F4F(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208C21Cu), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x1FD490Au; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
L_1FD490D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD495E;
    goto L_1FD4913;
L_1FD4913:
    (void)sub32(TL32((uint32_t)(0x208CA68u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD495E;
    goto L_1FD491C;
L_1FD491C:
    fpush(c, MF64((uint32_t)(0x208C860u)));
    ST(0) = -ST(0);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFD4u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD495E;
    goto L_1FD492F;
L_1FD492F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4941u; SPILL(); f_1FC4380(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD4954;
    goto L_1FD4948;
L_1FD4948:
    TS32((uint32_t)(0x208CA64u), (uint32_t)((uint32_t)0x1u));
    goto L_1FD495E;
L_1FD4954:
    TS32((uint32_t)(0x208CA68u), (uint32_t)((uint32_t)0x1u));
L_1FD495E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD49C9;
    goto L_1FD4964;
L_1FD4964:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    if ((f.sf != f.of)) goto L_1FD498D;
    goto L_1FD4976;
L_1FD4976:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067C38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD498Au; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD498D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx), (uint32_t)(inc32(TL32((uint32_t)(ebx)), &f)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD499Au; SPILL(); f_1FD41D0(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFD4u)));
    fpush(c, MF64((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD49CC;
    goto L_1FD49A6;
L_1FD49A6:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x52u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FD49C0;
    goto L_1FD49AC;
L_1FD49AC:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD49CC;
    goto L_1FD49B2;
L_1FD49B2:
    fpush(c, MF64((uint32_t)(0x208C1E0u)));
    fpush(c, MF64((uint32_t)(edi)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if (f.cf) goto L_1FD49CC;
    goto L_1FD49C0;
L_1FD49C0:
    ST(0) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    fpush(c, MF64((uint32_t)(edi)));
    goto L_1FD49CC;
L_1FD49C9:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1FD49CC:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    MF64((uint32_t)(edi)) = ST(0);
    if (f.zf) goto L_1FD49FB;
    goto L_1FD49D4;
L_1FD49D4:
    fpush(c, MF64((uint32_t)(0x208C1E0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD49FD;
    goto L_1FD49E0;
L_1FD49E0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208C238u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD49FB:
    ST(0) = ST(0); fpop(c);
L_1FD49FD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208C238u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD4A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD4A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    fpush(c, MF64((uint32_t)(0x2061FC8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C238u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFD8u)) = ST(0); fpop(c);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1FD4A80;
    goto L_1FD4A3C;
L_1FD4A3C:
    (void)sub32(TL32((uint32_t)(0x208C268u)), edi, &f);
    if (f.zf) goto L_1FD4A5A;
    goto L_1FD4A44;
L_1FD4A44:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x2067EF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4A55u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FD4A74;
L_1FD4A5A:
    edx = (uint32_t)(TL32((uint32_t)(0x208CA30u)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067EA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4A71u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD4A74:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4A7Du; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD4A80:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(TL32((uint32_t)(0x208C1F0u)), edi, &f);
    if (!f.zf) goto L_1FD4AB7;
    goto L_1FD4A8B;
L_1FD4A8B:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1FD4AB7;
    goto L_1FD4A8F;
L_1FD4A8F:
    fpush(c, MF64((uint32_t)(0x208C1E0u)));
    (void)sub32(TL32((uint32_t)(0x208C268u)), edi, &f);
    if (f.zf) goto L_1FD4ABD;
    goto L_1FD4A9D;
L_1FD4A9D:
    ST(0) = ST(0) * MF64((uint32_t)(0x2067EA0u));
    fpush(c, MF64((uint32_t)(0x208CA48u)));
    ST(0) = ST(0) + ST(0);
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FD4AB3;
    goto L_1FD4AAF;
L_1FD4AAF:
    ST(1) = ST(0); fpop(c);
    goto L_1FD4ABD;
L_1FD4AB3:
    ST(0) = ST(0); fpop(c);
    goto L_1FD4ABD;
L_1FD4AB7:
    fpush(c, MF64((uint32_t)(0x2062248u)));
L_1FD4ABD:
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    (void)sub32(TL32((uint32_t)(0x208C3C0u)), edi, &f);
    if (f.zf) goto L_1FD4B43;
    goto L_1FD4AC8;
L_1FD4AC8:
    (void)sub32(TL32((uint32_t)(0x208C3C8u)), edi, &f);
    if ((f.sf != f.of)) goto L_1FD4B43;
    goto L_1FD4AD0;
L_1FD4AD0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4AD9u; SPILL(); f_1FCA3A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208C3C8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1FD4B43;
    goto L_1FD4AE6;
L_1FD4AE6:
    edx = (uint32_t)(TL32((uint32_t)(0x208C3C0u)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    TS32((uint32_t)(0x208C238u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x2067E60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4B11u; SPILL(); f_2036F4F(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208CA30u)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067D68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4B28u; SPILL(); f_2036F4F(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208D170u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067D50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4B40u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_1FD4B43:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1FD4B4D;
    goto L_1FD4B47;
L_1FD4B47:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x1u));
L_1FD4B4D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1FD4B58:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FD4BEA;
    goto L_1FD4B60;
L_1FD4B60:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD4BEA;
    goto L_1FD4B6A;
L_1FD4B6A:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_1FD4B75;
    goto L_1FD4B6F;
L_1FD4B6F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD4BEA;
    goto L_1FD4B75;
L_1FD4B75:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4B80u; SPILL(); f_1FD41D0(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(inc32(TL32((uint32_t)(ebx)), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x52u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FD4BBD;
    goto L_1FD4B8B;
L_1FD4B8B:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFD8u)));
    fpush(c, MF64((uint32_t)(edi)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD4BDF;
    goto L_1FD4B96;
L_1FD4B96:
    fpush(c, MF64((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    MF64((uint32_t)(ebp + 0xFFFFFFD8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE8u)));
    fpush(c, MF64((uint32_t)(edi)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if (f.cf) goto L_1FD4BDF;
    goto L_1FD4BA9;
L_1FD4BA9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208C238u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD4BBD:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE0u)));
    fpush(c, MF64((uint32_t)(edi)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD4BDF;
    goto L_1FD4BC8;
L_1FD4BC8:
    fpush(c, MF64((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE8u)));
    fpush(c, MF64((uint32_t)(edi)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if (!f.cf) goto L_1FD4CC4;
    goto L_1FD4BDF;
L_1FD4BDF:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FD4B60;
    goto L_1FD4BEA;
L_1FD4BEA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esi = (uint32_t)(TL32((uint32_t)(0x208C9DCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1FD4B58;
    goto L_1FD4C00;
L_1FD4C00:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD4C0A;
    goto L_1FD4C07;
L_1FD4C07:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1FD4C0A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD4C73;
    goto L_1FD4C11;
L_1FD4C11:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FD4C73;
    goto L_1FD4C1B;
L_1FD4C1B:
    goto L_1FD4C20;
L_1FD4C20:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x200u), &f);
    if (!f.zf) goto L_1FD4C6D;
    goto L_1FD4C2C;
L_1FD4C2C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4C37u; SPILL(); f_1FD41D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(eax), (uint32_t)(inc32(TL32((uint32_t)(eax)), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x52u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FD4C5A;
    goto L_1FD4C45;
L_1FD4C45:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFD8u)));
    fpush(c, MF64((uint32_t)(edi)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD4C6D;
    goto L_1FD4C50;
L_1FD4C50:
    fpush(c, MF64((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    MF64((uint32_t)(ebp + 0xFFFFFFD8u)) = ST(0); fpop(c);
    goto L_1FD4C6D;
L_1FD4C5A:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE0u)));
    fpush(c, MF64((uint32_t)(edi)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD4C6D;
    goto L_1FD4C65;
L_1FD4C65:
    fpush(c, MF64((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
L_1FD4C6D:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FD4C20;
    goto L_1FD4C73;
L_1FD4C73:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    if (f.zf) goto L_1FD4CA1;
    goto L_1FD4C7C;
L_1FD4C7C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD4C9C;
    goto L_1FD4C80;
L_1FD4C80:
    fpush(c, MF64((uint32_t)(0x208C1E0u)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFD8u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if (f.cf) goto L_1FD4C9A;
    goto L_1FD4C8F;
L_1FD4C8F:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE0u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FD4CA4;
    goto L_1FD4C9A;
L_1FD4C9A:
    ST(0) = ST(0); fpop(c);
L_1FD4C9C:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE0u)));
    goto L_1FD4CAA;
L_1FD4CA1:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFD8u)));
L_1FD4CA4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1FD4CAA:
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD4CC4;
    goto L_1FD4CB0;
L_1FD4CB0:
    fpush(c, MF64((uint32_t)(edi)));
    fpush(c, MF64((uint32_t)(0x208C1E0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD4CC4;
    goto L_1FD4CBE;
L_1FD4CBE:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
L_1FD4CC4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208C238u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD4CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD4CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { double v_ = ST(0); fpush(c, v_); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD4F41;
    goto L_1FD4D09;
L_1FD4D09:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    goto L_1FD4D23;
L_1FD4D20:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1FD4D23:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + edi*4)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(edi*8));
    fpush(c, MF64((uint32_t)(edx + ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + ecx)));
    if ((f.cf || f.zf)) goto L_1FD4D42;
    goto L_1FD4D40;
L_1FD4D40:
    ST(0) = -ST(0);
L_1FD4D42:
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_1FD4E54;
    goto L_1FD4D56;
L_1FD4D56:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FD4E0D;
    goto L_1FD4D65;
L_1FD4D65:
    esi = (uint32_t)((uint32_t)(ebx + edi*4 + 0xCu));
L_1FD4D69:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF8u)));
    fpush(c, MF64((uint32_t)(edi + edx)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(2) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edi + edx)));
    if ((f.cf || f.zf)) goto L_1FD4D7C;
    goto L_1FD4D7A;
L_1FD4D7A:
    ST(0) = -ST(0);
L_1FD4D7C:
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FD4D87;
    goto L_1FD4D80;
L_1FD4D80:
    ST(1) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    goto L_1FD4D89;
L_1FD4D87:
    ST(0) = ST(0); fpop(c);
L_1FD4D89:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    fpush(c, MF64((uint32_t)(edi + edx)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(2) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edi + edx)));
    if ((f.cf || f.zf)) goto L_1FD4D9C;
    goto L_1FD4D9A;
L_1FD4D9A:
    ST(0) = -ST(0);
L_1FD4D9C:
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FD4DAA;
    goto L_1FD4DA0;
L_1FD4DA0:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    ST(1) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1FD4DAC;
L_1FD4DAA:
    ST(0) = ST(0); fpop(c);
L_1FD4DAC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, MF64((uint32_t)(edx + eax)));
    edi = (uint32_t)((uint32_t)(edx + eax));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(2) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edi)));
    if ((f.cf || f.zf)) goto L_1FD4DC0;
    goto L_1FD4DBE;
L_1FD4DBE:
    ST(0) = -ST(0);
L_1FD4DC0:
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FD4DCE;
    goto L_1FD4DC4;
L_1FD4DC4:
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    ST(1) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1FD4DD0;
L_1FD4DCE:
    ST(0) = ST(0); fpop(c);
L_1FD4DD0:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    fpush(c, MF64((uint32_t)(edi + edx)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(2) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edi + edx)));
    if ((f.cf || f.zf)) goto L_1FD4DE3;
    goto L_1FD4DE1;
L_1FD4DE1:
    ST(0) = -ST(0);
L_1FD4DE3:
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FD4DF1;
    goto L_1FD4DE7;
L_1FD4DE7:
    eax = (uint32_t)((uint32_t)(ecx + 0x3u));
    ST(1) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1FD4DF3;
L_1FD4DF1:
    ST(0) = ST(0); fpop(c);
L_1FD4DF3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFDu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1FD4D69;
    goto L_1FD4E07;
L_1FD4E07:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0);
L_1FD4E0D:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_1FD4E3B;
    goto L_1FD4E12;
L_1FD4E12:
    esi = (uint32_t)(TL32((uint32_t)(ebx + ecx*4)));
    fpush(c, MF64((uint32_t)(esi + edx)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(2) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi + edx)));
    if ((f.cf || f.zf)) goto L_1FD4E25;
    goto L_1FD4E23;
L_1FD4E23:
    ST(0) = -ST(0);
L_1FD4E25:
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FD4E30;
    goto L_1FD4E29;
L_1FD4E29:
    ST(1) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    goto L_1FD4E32;
L_1FD4E30:
    ST(0) = ST(0); fpop(c);
L_1FD4E32:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_1FD4E12;
    goto L_1FD4E38;
L_1FD4E38:
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0);
L_1FD4E3B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1FD4E54;
    goto L_1FD4E42;
L_1FD4E42:
    eax = (uint32_t)(TL32((uint32_t)(ebx + ecx*4)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + edi*4)));
    TS32((uint32_t)(ebx + ecx*4), (uint32_t)(esi));
    TS32((uint32_t)(ebx + edi*4), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) ^ (uint32_t)0x1u), &f)));
L_1FD4E54:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C8B4u)));
    fpush(c, MF64((uint32_t)(edx + ecx)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if (f.cf) goto L_1FD4EDA;
    goto L_1FD4E61;
L_1FD4E61:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { double v_ = ST(0); fpush(c, v_); }
    { double v_ = ST(2); fpush(c, v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1FD4EDA;
    goto L_1FD4E7A;
L_1FD4E7A:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    ST(1) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1FD4EBE;
    goto L_1FD4E85;
L_1FD4E85:
    fpush(c, MF64((uint32_t)(0x208C860u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067FB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4EA0u; SPILL(); f_2009BE0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067FA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4EB9u; SPILL(); f_1FC4DB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    goto L_1FD4EC0;
L_1FD4EBE:
    ST(0) = ST(0); fpop(c);
L_1FD4EC0:
    TS32((uint32_t)(0x208CE70u), (uint32_t)(inc32(TL32((uint32_t)(0x208CE70u)), &f)));
    { uint32_t v_ = 0x2067F84u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4ED0u; SPILL(); f_1FD94A0(c); RELOAD();
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1FD4F2D;
L_1FD4EDA:
    esi = (uint32_t)(TL32((uint32_t)(ebx + edi*4)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    fpush(c, MF64((uint32_t)(esi + edx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(edi, ecx, &f);
    if ((f.sf == f.of)) goto L_1FD4F2B;
    goto L_1FD4EEC;
L_1FD4EEC:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    goto L_1FD4EF5;
L_1FD4EF2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_1FD4EF5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*4)));
    fpush(c, MF64((uint32_t)(eax + edx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD4F20;
    goto L_1FD4F0C;
L_1FD4F0C:
    { double v_ = ST(0); fpush(c, v_); }
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ST(0) = MF64((uint32_t)(eax + 0xFFFFFFF8u)) - ST(0);
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FD4F0C;
    goto L_1FD4F20;
L_1FD4F20:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0); fpop(c);
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_1FD4EF2;
    goto L_1FD4F2B;
L_1FD4F2B:
    ST(0) = ST(0); fpop(c);
L_1FD4F2D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1FD4D20;
    goto L_1FD4F41;
L_1FD4F41:
    ST(1) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208CF88u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD4F55;
    goto L_1FD4F4D;
L_1FD4F4D:
    MF64((uint32_t)(0x208CF88u)) = ST(0); fpop(c);
    goto L_1FD4F57;
L_1FD4F55:
    ST(0) = ST(0); fpop(c);
L_1FD4F57:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1FD4F79;
    goto L_1FD4F60;
L_1FD4F60:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067F6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4F76u; SPILL(); f_1FC4DB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1FD4F79:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD4F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD4F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    fpush(c, 0.0);
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD4FAE;
    goto L_1FD4F95;
L_1FD4F95:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(sub32(edx, eax, &f));
L_1FD4F9D:
    fpush(c, MF64((uint32_t)(edx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    if (!f.zf) goto L_1FD4F9D;
    goto L_1FD4FAB;
L_1FD4FAB:
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
L_1FD4FAE:
    (void)sub32(TL32((uint32_t)(0x208C368u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD4FDE;
    goto L_1FD4FB7;
L_1FD4FB7:
    ST(0) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FD4FBEu; SPILL(); f_1FC5000(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) + ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(0x2062AC0u));
    ST(0) = ST(0) - MF64((uint32_t)(0x205ED48u));
    ST(0) = ST(0) * MF64((uint32_t)(0x208C370u));
    ST(0) = ST(0) + MF64((uint32_t)(ebp + 0xFFFFFFF4u));
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
L_1FD4FDE:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FD5003;
    goto L_1FD4FE7;
L_1FD4FE7:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2067FE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD4FFDu; SPILL(); f_2036F4F(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD5003:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD5010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD5010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD501Fu; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf == f.of)) goto L_1FD5043;
    goto L_1FD502A;
L_1FD502A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2068000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5035u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5040u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1FD5043:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9C4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD504Eu; SPILL(); f_1FD2530(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x208C40Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD50A3;
    goto L_1FD505B;
L_1FD505B:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(eax);
    fpush(c, 1.0);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, 0.0);
L_1FD5067:
    MF64((uint32_t)(edx)) = ST(0);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FD508B;
    goto L_1FD506D;
L_1FD506D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebx + 0x4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD508B;
    goto L_1FD5077;
L_1FD5077:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx + edi*8)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ST(0) = ST(0) + MF64((uint32_t)(edx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    MF64((uint32_t)(edx)) = ST(0); fpop(c);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1FD5077;
    goto L_1FD508B;
L_1FD508B:
    { double v_ = ST(1); fpush(c, v_); }
    edi = (uint32_t)(inc32(edi, &f));
    ST(0) = ST(0) * MF64((uint32_t)(edx));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    MF64((uint32_t)(edx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    (void)sub32(edi, TL32((uint32_t)(0x208C40Cu)), &f);
    if ((f.sf != f.of)) goto L_1FD5067;
    goto L_1FD509E;
L_1FD509E:
    ST(1) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
L_1FD50A3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD50B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD50B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD50DD;
    goto L_1FD50C2;
L_1FD50C2:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD50DD;
    goto L_1FD50CB;
L_1FD50CB:
    edx = (uint32_t)((uint32_t)0xFEFFFFFFu);
L_1FD50D0:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x14u)) & edx), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD50D0;
    goto L_1FD50DD;
L_1FD50DD:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD5102;
    goto L_1FD50E7;
L_1FD50E7:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD5102;
    goto L_1FD50F0;
L_1FD50F0:
    edx = (uint32_t)((uint32_t)0x1000000u);
L_1FD50F5:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x14u)) | edx), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD50F5;
    goto L_1FD5102;
L_1FD5102:
    fpush(c, 0.0);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    { double v_ = ST(0); fpush(c, v_); }
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD5178;
    goto L_1FD5115;
L_1FD5115:
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD5178;
    goto L_1FD511E;
L_1FD511E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
L_1FD5124:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x17u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1FD5171;
    goto L_1FD512C;
L_1FD512C:
    TS32((uint32_t)(0x208CC70u), (uint32_t)(add32(TL32((uint32_t)(0x208CC70u)), ebx, &f)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ST(0) = ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5144u; SPILL(); f_1FD41D0(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE8u)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FD515B;
    goto L_1FD5151;
L_1FD5151:
    ST(0) = ST(0); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_1FD5171;
L_1FD515B:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FD516D;
    goto L_1FD5164;
L_1FD5164:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0);
    goto L_1FD5171;
L_1FD516D:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1FD5171:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD5124;
    goto L_1FD5177;
L_1FD5177:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FD5178:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    MF64((uint32_t)(eax)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF64((uint32_t)(ecx)) = ST(0);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = -ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FD5198;
    goto L_1FD5192;
L_1FD5192:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD5198:
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD51A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD51A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, 0.0);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1FD51CE;
    goto L_1FD51BA;
L_1FD51BA:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    ST(0) = ST(0) * ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    goto L_1FD5250;
L_1FD51CE:
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1FD51EF;
    goto L_1FD51D3;
L_1FD51D3:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    fpush(c, MF64((uint32_t)(esi + 0x10u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    goto L_1FD5250;
L_1FD51EF:
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1FD5217;
    goto L_1FD51F4;
L_1FD51F4:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    fpush(c, MF64((uint32_t)(esi + 0x10u)));
    fpush(c, MF64((uint32_t)(esi + 0x18u)));
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(3) = ST(3) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    goto L_1FD5250;
L_1FD5217:
    if ((f.zf || f.sf != f.of)) goto L_1FD5255;
    goto L_1FD5219;
L_1FD5219:
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    fpush(c, MF64((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    fpush(c, MF64((uint32_t)(esi + 0x10u)));
    fpush(c, MF64((uint32_t)(esi + 0x18u)));
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(3) = ST(3) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD5250;
    goto L_1FD5244;
L_1FD5244:
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    if (!f.zf) goto L_1FD5244;
    goto L_1FD5250;
L_1FD5250:
    ST(0) = sqrt(ST(0));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0);
L_1FD5255:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD5276;
    goto L_1FD525C;
L_1FD525C:
    fpush(c, MF64((uint32_t)(eax)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD526D;
    goto L_1FD5262;
L_1FD5262:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    goto L_1FD5276;
L_1FD526D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
L_1FD5276:
    fpush(c, MF64((uint32_t)(0x208CF88u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD5286;
    goto L_1FD5280;
L_1FD5280:
    MF64((uint32_t)(0x208CF88u)) = ST(0);
L_1FD5286:
    fpush(c, MF64((uint32_t)(0x208C890u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD5310;
    goto L_1FD5294;
L_1FD5294:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    ST(1) = ST(0); fpop(c);
    if (!f.zf) goto L_1FD529E;
    goto L_1FD529C;
L_1FD529C:
    ST(0) = -ST(0);
L_1FD529E:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(esi + 0x8u)) = ST(0); fpop(c);
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1FD5308;
    goto L_1FD52B5;
L_1FD52B5:
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1FD52C6;
    goto L_1FD52BA;
L_1FD52BA:
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x10u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF64((uint32_t)(esi + 0x10u)) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD52C6:
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1FD52DF;
    goto L_1FD52CB;
L_1FD52CB:
    { double v_ = ST(0); fpush(c, v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x10u));
    MF64((uint32_t)(esi + 0x10u)) = ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x18u));
    MF64((uint32_t)(esi + 0x18u)) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD52DF:
    if ((f.zf || f.sf != f.of)) goto L_1FD5308;
    goto L_1FD52E1;
L_1FD52E1:
    { double v_ = ST(0); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x10u));
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    MF64((uint32_t)(esi + 0x10u)) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x18u));
    MF64((uint32_t)(esi + 0x18u)) = ST(0); fpop(c);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD5308;
    goto L_1FD52FB;
L_1FD52FB:
    fpush(c, MF64((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FD52FB;
    goto L_1FD5308;
L_1FD5308:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD5310:
    { double v_ = ST(0); fpush(c, v_); }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1FD5342;
    goto L_1FD531C;
L_1FD531C:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xCu)));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    ST(0) = sqrt(ST(0));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FD5308;
    goto L_1FD532B;
L_1FD532B:
    ecx = (uint32_t)((uint32_t)(edi*8 + 0xFFFFFFFBu));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    edi = (uint32_t)((uint32_t)(esi + 0x8u));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD5342:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD534D;
    goto L_1FD5348;
L_1FD5348:
    ST(0) = -ST(0);
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0);
L_1FD534D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    ebx = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1FD5363;
    goto L_1FD5357;
L_1FD5357:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD5360:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1FD5363:
    fpush(c, MF64((uint32_t)(0x208C888u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebx)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FD5385u; SPILL(); f_1FC40D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD53A0;
    goto L_1FD538E;
L_1FD538E:
    MF64((uint32_t)(ebx)) = ST(0); fpop(c);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD5360;
    goto L_1FD5399;
L_1FD5399:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD53A0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD53A9u; SPILL(); f_1FC4810(c); RELOAD();
    edx = (uint32_t)(eax);
    fpush(c, MF64((uint32_t)(edx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(1) = ST(0); fpop(c);
    if (f.cf) goto L_1FD53C3;
    goto L_1FD53BF;
L_1FD53BF:
    fpush(c, 1.0);
    goto L_1FD53C9;
L_1FD53C3:
    fpush(c, MF64((uint32_t)(0x205ED50u)));
L_1FD53C9:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFFFFFu), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(esi);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    MF64((uint32_t)(edx)) = ST(0); fpop(c);
    TS32((uint32_t)(0x208CFA8u), (uint32_t)(inc32(TL32((uint32_t)(0x208CFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(0x208C238u)), eax, &f);
    if (f.zf) goto L_1FD5357;
    goto L_1FD53ED;
L_1FD53ED:
    eax = (uint32_t)(TL32((uint32_t)(0x208CA30u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2068040u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD540Au; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD5420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD5420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x208CB50u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C9C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(0x208CB48u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD544D;
    goto L_1FD543F;
L_1FD543F:
    TS32((uint32_t)(0x208CB6Cu), (uint32_t)(inc32(TL32((uint32_t)(0x208CB6Cu)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    goto L_1FD5456;
L_1FD544D:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5453u; SPILL(); f_1FD2530(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FD5456:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1FD5489;
    goto L_1FD5469;
L_1FD5469:
    fpush(c, MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(sub32(esi, eax, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
L_1FD5474:
    fpush(c, MF64((uint32_t)(edi + ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    ST(0) = ST(0) * ST(1);
    ST(0) = MF64((uint32_t)(esi + ecx + 0xFFFFFFF8u)) - ST(0);
    MF64((uint32_t)(ecx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FD5474;
    goto L_1FD5486;
L_1FD5486:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FD5489:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD5490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD5490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1FD54EB;
    goto L_1FD549C;
L_1FD549C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ST(0) = ST(0) - MF64((uint32_t)(ecx + 0x8u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esi + 0x8u)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FD54C6u; SPILL(); f_1FD51A0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x8u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    fpush(c, MF64((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = -ST(0);
    MF64((uint32_t)(ecx)) = ST(0); fpop(c);
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD54EB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1FD5621;
    goto L_1FD54F6;
L_1FD54F6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x10u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, MF64((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ST(1) = ST(1) * ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x10u));
    fpush(c, MF64((uint32_t)(ecx + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x8u));
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(1) = ST(1) - ST(0); fpop(c);
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x10u));
    fpush(c, MF64((uint32_t)(ecx)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    ST(1) = ST(1) * ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    fpush(c, MF64((uint32_t)(ecx + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x10u));
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(1) = ST(1) - ST(0); fpop(c);
    MF64((uint32_t)(esi + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    fpush(c, MF64((uint32_t)(ecx + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x8u));
    ST(1) = ST(1) * ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    fpush(c, MF64((uint32_t)(edx + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ST(1) = ST(1) * ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ST(1) = ST(1) - ST(0); fpop(c);
    MF64((uint32_t)(esi + 0x10u)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FD556Eu; SPILL(); f_1FD51A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    fpush(c, MF64((uint32_t)(ecx)));
    ST(0) = ST(0) * MF64((uint32_t)(esi));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = -ST(0);
    MF64((uint32_t)(edx)) = ST(0);
    edx = (uint32_t)((uint32_t)0x3u);
    fpush(c, MF64((uint32_t)(0x208C860u)));
L_1FD559A:
    eax = (uint32_t)(TL32((uint32_t)(edi + edx*4 + 0xFFFFFFFCu)));
    edx = (uint32_t)(dec32(edx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FD55C7;
    goto L_1FD55A3;
L_1FD55A3:
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x8u));
    fpush(c, MF64((uint32_t)(esi)));
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) + ST(2);
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FD5610;
    goto L_1FD55BD;
L_1FD55BD:
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = -ST(0);
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FD5612;
    goto L_1FD55C7;
L_1FD55C7:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1FD559A;
    goto L_1FD55CB;
L_1FD55CB:
    ST(0) = ST(0); fpop(c);
L_1FD55CD:
    ST(0) = ST(0); fpop(c);
L_1FD55CF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD560B;
    goto L_1FD55D7;
L_1FD55D7:
    esi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x208CF98u), (uint32_t)(add32(TL32((uint32_t)(0x208CF98u)), esi, &f)));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD5605;
    goto L_1FD55EB;
L_1FD55EB:
    edx = (uint32_t)(TL32((uint32_t)(0x208CA30u)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2068070u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5602u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD5605:
    TS32((uint32_t)(0x208CFA8u), (uint32_t)(add32(TL32((uint32_t)(0x208CFA8u)), esi, &f)));
L_1FD560B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD5610:
    ST(0) = ST(0); fpop(c);
L_1FD5612:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    goto L_1FD55D7;
L_1FD5621:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1FD55CF;
    goto L_1FD5626;
L_1FD5626:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    fpush(c, MF64((uint32_t)(ecx + 0x18u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x18u));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    fpush(c, MF64((uint32_t)(edx + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x10u));
    fpush(c, MF64((uint32_t)(edx + 0x18u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x18u));
    fpush(c, MF64((uint32_t)(ecx + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x10u));
    fpush(c, MF64((uint32_t)(esi + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x10u));
    fpush(c, MF64((uint32_t)(esi + 0x18u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x18u));
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) * ST(6);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x8u));
    ST(1) = ST(1) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(7) = ST(7) * ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(6); ST(6) = v_; }
    ST(3) = ST(0) - ST(3); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x8u));
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(0) - ST(1); fpop(c);
    fpush(c, MF64((uint32_t)(ecx + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x8u));
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = -ST(0);
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx + 0x18u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x18u));
    fpush(c, MF64((uint32_t)(edx + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x10u));
    fpush(c, MF64((uint32_t)(edx + 0x18u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x18u));
    fpush(c, MF64((uint32_t)(ecx + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x10u));
    fpush(c, MF64((uint32_t)(esi + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x10u));
    fpush(c, MF64((uint32_t)(esi + 0x18u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x18u));
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) * ST(6);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    ST(1) = ST(1) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(7) = ST(7) * ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(6); ST(6) = v_; }
    ST(3) = ST(0) - ST(3); fpop(c);
    fpush(c, MF64((uint32_t)(edx)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(0) - ST(1); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(edi + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx + 0x18u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x18u));
    fpush(c, MF64((uint32_t)(edx + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x8u));
    fpush(c, MF64((uint32_t)(edx + 0x18u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x18u));
    fpush(c, MF64((uint32_t)(ecx + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x8u));
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x8u));
    fpush(c, MF64((uint32_t)(esi + 0x18u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x18u));
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) * ST(6);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    ST(1) = ST(1) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(7) = ST(7) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(0) = ST(0) * ST(1);
    ST(6) = ST(6) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    ST(6) = ST(6) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(5) = ST(0) - ST(5); fpop(c);
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(0) - ST(1); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = -ST(0);
    MF64((uint32_t)(edi + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x10u));
    fpush(c, MF64((uint32_t)(edx + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x8u));
    fpush(c, MF64((uint32_t)(edx + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x10u));
    fpush(c, MF64((uint32_t)(ecx + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x8u));
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x8u));
    fpush(c, MF64((uint32_t)(esi + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + 0x10u));
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) * ST(6);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    ST(1) = ST(1) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(7) = ST(7) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(0) = ST(0) * ST(1);
    ST(6) = ST(6) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    ST(6) = ST(6) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(5) = ST(0) - ST(5); fpop(c);
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(0) - ST(1); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    ST(1) = ST(1) * ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(edi + 0x18u)) = ST(0); fpop(c);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD57BCu; SPILL(); f_1FD51A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(edi + 0x8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    fpush(c, MF64((uint32_t)(ecx)));
    ST(0) = ST(0) * MF64((uint32_t)(edi));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(edi + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(edi + 0x18u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = -ST(0);
    MF64((uint32_t)(edx)) = ST(0);
    edx = (uint32_t)((uint32_t)0x4u);
    fpush(c, MF64((uint32_t)(0x208C860u)));
L_1FD57F0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + edx*4 + 0xFFFFFFFCu)));
    edx = (uint32_t)(dec32(edx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FD5825;
    goto L_1FD57F9;
L_1FD57F9:
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(edi + 0x8u));
    fpush(c, MF64((uint32_t)(edi)));
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(edi + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(edi + 0x18u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) + ST(2);
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FD5830;
    goto L_1FD581B;
L_1FD581B:
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = -ST(0);
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FD5844;
    goto L_1FD5825;
L_1FD5825:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1FD57F0;
    goto L_1FD5829;
L_1FD5829:
    ST(1) = ST(0); fpop(c);
    goto L_1FD55CD;
L_1FD5830:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    ST(0) = ST(0); fpop(c);
    goto L_1FD55D7;
L_1FD5844:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    goto L_1FD55D7;
}

void f_1FD5860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD5860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1FD588Du; SPILL(); f_1FD4CE0(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD58B3;
    goto L_1FD5896;
L_1FD5896:
    fpush(c, 0.0);
L_1FD5898:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    fpush(c, MF64((uint32_t)(eax + ecx*8 + 0xFFFFFFF8u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD58AD;
    goto L_1FD58A9;
L_1FD58A9:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) ^ (uint32_t)0x1u), &f));
L_1FD58AD:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1FD5898;
    goto L_1FD58B1;
L_1FD58B1:
    ST(0) = ST(0); fpop(c);
L_1FD58B3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD5900;
    goto L_1FD58BB;
L_1FD58BB:
    TS32((uint32_t)(0x208CFA8u), (uint32_t)(inc32(TL32((uint32_t)(0x208CFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD58E4;
    goto L_1FD58CA;
L_1FD58CA:
    edx = (uint32_t)(TL32((uint32_t)(0x208CA30u)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2068108u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD58E1u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD58E4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD58FBu; SPILL(); f_1FD3FD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    goto L_1FD594A;
L_1FD5900:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5917u; SPILL(); f_1FD3FD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD5959;
    goto L_1FD5920;
L_1FD5920:
    TS32((uint32_t)(0x208CFA8u), (uint32_t)(inc32(TL32((uint32_t)(0x208CFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD594A;
    goto L_1FD592F;
L_1FD592F:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA30u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20680A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5947u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD594A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD5959;
    goto L_1FD5950;
L_1FD5950:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
L_1FD5959:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5966u; SPILL(); f_1FD51A0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(esi));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    ST(0) = -ST(0);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF64((uint32_t)(edx)) = ST(0); fpop(c);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD5995;
    goto L_1FD5983;
L_1FD5983:
    esi = (uint32_t)(sub32(esi, eax, &f));
L_1FD5985:
    fpush(c, MF64((uint32_t)(esi + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF8u));
    ST(0) = MF64((uint32_t)(edx)) - ST(0);
    MF64((uint32_t)(edx)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FD5985;
    goto L_1FD5995;
L_1FD5995:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD59A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD59A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD59B5u; SPILL(); f_1FD5010(c); RELOAD();
    TS32((uint32_t)(0x208CC78u), (uint32_t)(inc32(TL32((uint32_t)(0x208CC78u)), &f)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD59C8u; SPILL(); f_1FD41D0(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD59D8u; SPILL(); f_1FD5420(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208C9C4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FD59E7u; SPILL(); f_1FD26A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FD5A21;
    goto L_1FD59F3;
L_1FD59F3:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5A05u; SPILL(); f_1FC9070(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206815Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5A1Eu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1FD5A21:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD5A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD5A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5A48u; SPILL(); f_1FD51A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD5A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD5A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    edx = (uint32_t)(TL32((uint32_t)(0x208C9C4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x208D150u), (uint32_t)(add32(TL32((uint32_t)(0x208D150u)), esi, &f)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), ebx, &f);
    if (!f.zf) goto L_1FD5ABB;
    goto L_1FD5A86;
L_1FD5A86:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CB50u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*4)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208CB48u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ecx));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1FD5AAF;
    goto L_1FD5AA1;
L_1FD5AA1:
    TS32((uint32_t)(0x208CB6Cu), (uint32_t)(add32(TL32((uint32_t)(0x208CB6Cu)), esi, &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    goto L_1FD5ABB;
L_1FD5AAF:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5AB5u; SPILL(); f_1FD2530(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_1FD5ABB:
    (void)sub32(edi, TL32((uint32_t)(0x208C9ECu)), &f);
    if (!f.zf) goto L_1FD5B2E;
    goto L_1FD5AC3;
L_1FD5AC3:
    edx = (uint32_t)(TL32((uint32_t)(0x208C238u)));
    TS32((uint32_t)(0x208C238u), (uint32_t)((uint32_t)0x5u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20682A0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1FD5AE4u; SPILL(); f_2009BE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA30u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067D68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5AF5u; SPILL(); f_2009BE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208D170u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1FD5B16;
    goto L_1FD5B01;
L_1FD5B01:
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2067AE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5B13u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD5B16:
    { uint32_t v_ = 0x2068288u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5B20u; SPILL(); f_2009BE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5B2Bu; SPILL(); f_1FD9500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FD5B2E:
    (void)sub32(TL32((uint32_t)(0x208C40Cu)), (uint32_t)0x4u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FD5C2A;
    goto L_1FD5B3B;
L_1FD5B3B:
    (void)sub32(TL32((uint32_t)(0x208C368u)), ebx, &f);
    if (f.zf) goto L_1FD5BB6;
    goto L_1FD5B43;
L_1FD5B43:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    ebx = (uint32_t)(TL32((uint32_t)(0x208CAC4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1FD5BE8;
    goto L_1FD5B54;
L_1FD5B54:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD5BE8;
    goto L_1FD5B62;
L_1FD5B62:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1FD5B70;
L_1FD5B70:
    esi = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    TS32((uint32_t)(ecx + esi), (uint32_t)(ebx));
    esi = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FD5BAB;
    goto L_1FD5B92;
L_1FD5B92:
    esp -= 4; M32(esp) = 0x1FD5B97u; SPILL(); f_1FC5070(c); RELOAD();
    ST(0) = ST(0) * MF64((uint32_t)(edi));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    MF64((uint32_t)(ebx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FD5B92;
    goto L_1FD5BA5;
L_1FD5BA5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1FD5BAB:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD5B70;
    goto L_1FD5BB1;
L_1FD5BB1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_1FD5BE8;
L_1FD5BB6:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1FD5BE8;
    goto L_1FD5BBD;
L_1FD5BBD:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1FD5BE8;
    goto L_1FD5BC7;
L_1FD5BC7:
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1FD5BD0:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edx + esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1FD5BD0;
    goto L_1FD5BE8;
L_1FD5BE8:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xBu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5C14u; SPILL(); f_1FD5490(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub32(TL32((uint32_t)(0x208C40Cu)), (uint32_t)0x4u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FD5C2A;
    goto L_1FD5C20;
L_1FD5C20:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD5D3C;
    goto L_1FD5C2A;
L_1FD5C2A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(0x208CAC4u)));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD5C8B;
    goto L_1FD5C38;
L_1FD5C38:
    ebx = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD5C8B;
    goto L_1FD5C41;
L_1FD5C41:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), edx, &f);
    if (f.zf) goto L_1FD5C85;
    goto L_1FD5C4F;
L_1FD5C4F:
    edx = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    TS32((uint32_t)(edx + esi*4), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD5C85;
    goto L_1FD5C66;
L_1FD5C66:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    goto L_1FD5C70;
L_1FD5C70:
    fpush(c, MF64((uint32_t)(edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ST(0) = ST(0) - MF64((uint32_t)(ebx + eax + 0xFFFFFFF8u));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FD5C70;
    goto L_1FD5C82;
L_1FD5C82:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1FD5C85:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1FD5C41;
    goto L_1FD5C8B;
L_1FD5C8B:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    TS32((uint32_t)(ecx + esi*4), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(0x208C368u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD5CD7;
    goto L_1FD5C9D;
L_1FD5C9D:
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(TL32((uint32_t)(0x208CAC4u)));
    if (f.zf) goto L_1FD5CD7;
    goto L_1FD5CAB;
L_1FD5CAB:
    goto L_1FD5CB0;
L_1FD5CB0:
    esi = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FD5CD3;
    goto L_1FD5CBE;
L_1FD5CBE:
    edi = (uint32_t)(edi);
L_1FD5CC0:
    esp -= 4; M32(esp) = 0x1FD5CC5u; SPILL(); f_1FC5070(c); RELOAD();
    ST(0) = ST(0) * MF64((uint32_t)(ebx));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    MF64((uint32_t)(ebx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FD5CC0;
    goto L_1FD5CD0;
L_1FD5CD0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FD5CD3:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD5CB0;
    goto L_1FD5CD7;
L_1FD5CD7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xBu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5D03u; SPILL(); f_1FD5860(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD5D3C;
    goto L_1FD5D0C;
L_1FD5D0C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5D12u; SPILL(); f_1FC4C20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD5D3C;
    goto L_1FD5D19;
L_1FD5D19:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD5D3C;
    goto L_1FD5D22;
L_1FD5D22:
    edx = (uint32_t)(TL32((uint32_t)(0x208CA30u)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2068238u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5D39u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD5D3C:
    TS32((uint32_t)(edi + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x50u)) & (uint32_t)0xFFFEFFFFu), &f)));
    (void)sub32(TL32((uint32_t)(0x208C210u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    if (f.zf) goto L_1FD5D8D;
    goto L_1FD5D4F;
L_1FD5D4F:
    (void)sub32(TL32((uint32_t)(0x208C3DCu)), (uint32_t)0x0u, &f);
    fpush(c, MF64((uint32_t)(0x208C848u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    if (f.zf) goto L_1FD5D74;
    goto L_1FD5D66;
L_1FD5D66:
    ST(0) = ST(0) + ST(0);
    fpush(c, MF64((uint32_t)(edx + eax*8 + 0xFFFFFFF8u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if (f.cf) goto L_1FD5D8D;
    goto L_1FD5D72;
L_1FD5D72:
    goto L_1FD5D84;
L_1FD5D74:
    ST(0) = ST(0) * MF64((uint32_t)(0x20657F8u));
    fpush(c, MF64((uint32_t)(edx + eax*8 + 0xFFFFFFF8u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD5D8D;
    goto L_1FD5D84;
L_1FD5D84:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x10000u), &f));
    TS32((uint32_t)(edi + 0x50u), (uint32_t)(ecx));
L_1FD5D8D:
    (void)sub32(TL32((uint32_t)(0x208C350u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD5DBE;
    goto L_1FD5D96;
L_1FD5D96:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD5DBE;
    goto L_1FD5D9F;
L_1FD5D9F:
    (void)sub32(TL32((uint32_t)(0x208C3C0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD5DBE;
    goto L_1FD5DA8;
L_1FD5DA8:
    fpush(c, MF64((uint32_t)(0x208CA38u)));
    fpush(c, MF64((uint32_t)(0x2062248u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD5F34;
    goto L_1FD5DBE;
L_1FD5DBE:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C368u)));
    TS32((uint32_t)(0x208CB08u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208C368u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD5ECE;
    goto L_1FD5DDF;
L_1FD5DDF:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FD5ECE;
    goto L_1FD5DED;
L_1FD5DED:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FD5DF0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    if (f.zf) goto L_1FD5EC4;
    goto L_1FD5DFF;
L_1FD5DFF:
    TS32((uint32_t)(0x208CD98u), (uint32_t)(inc32(TL32((uint32_t)(0x208CD98u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5E13u; SPILL(); f_1FD41D0(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(0x208CFD8u), (uint32_t)(inc32(TL32((uint32_t)(0x208CFD8u)), &f)));
    ST(0) = fabs(ST(0));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(0x208CFE0u)));
    ST(0) = ST(0) + ST(1);
    MF64((uint32_t)(0x208CFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208CFE8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD5E68;
    goto L_1FD5E40;
L_1FD5E40:
    MF64((uint32_t)(0x208CFE8u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x208CA48u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD5EC2;
    goto L_1FD5E54;
L_1FD5E54:
    MF64((uint32_t)(0x208CA48u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x208C3D0u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    goto L_1FD5E78;
L_1FD5E68:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = -ST(0);
    fpush(c, MF64((uint32_t)(0x208C3D0u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
L_1FD5E78:
    if ((f.cf || f.zf)) goto L_1FD5EC2;
    goto L_1FD5E7A;
L_1FD5E7A:
    edx = (uint32_t)(TL32((uint32_t)(0x208CA30u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFu), &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5E9Eu; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20681D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5EACu; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20681C4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5EBDu; SPILL(); f_1FD2CB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    goto L_1FD5EC4;
L_1FD5EC2:
    ST(0) = ST(0); fpop(c);
L_1FD5EC4:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FD5DF0;
    goto L_1FD5ECE;
L_1FD5ECE:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x3u, &f);
    eax = (uint32_t)(TL32((uint32_t)(0x208CB08u)));
    TS32((uint32_t)(0x208C368u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1FD5F34;
    goto L_1FD5EE1;
L_1FD5EE1:
    fpush(c, MF64((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2068198u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5EF8u; SPILL(); f_2009BE0(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(0x208C40Cu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD5F27;
    goto L_1FD5F05;
L_1FD5F05:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    fpush(c, MF64((uint32_t)(edx + esi*8)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2068190u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5F1Bu; SPILL(); f_2009BE0(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(esi, TL32((uint32_t)(0x208C40Cu)), &f);
    if ((f.sf != f.of)) goto L_1FD5F05;
    goto L_1FD5F27;
L_1FD5F27:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD5F31u; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FD5F34:
    (void)sub32(edi, TL32((uint32_t)(0x208C9ECu)), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_1FD5F47;
    goto L_1FD5F3F;
L_1FD5F3F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(0x208C238u), (uint32_t)(eax));
L_1FD5F47:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD5F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD5F50:
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0x39u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D3B0u), (uint32_t)((uint32_t)0x206854Cu));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D646u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(0x208D791u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x7Du));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D6CEu), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D4C0u), (uint32_t)(edx));
    TS8((uint32_t)(0x208D7D5u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x7Eu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D4C4u), (uint32_t)((uint32_t)0x2068518u));
    TS8((uint32_t)(0x208D7D6u), (uint8_t)((uint8_t)0x6u));
    esi = (uint32_t)((uint32_t)0x7Du);
    TS16((uint32_t)(0x208D6D0u), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x7Fu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D6D2u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D4C8u), (uint32_t)((uint32_t)0x20684ECu));
    TS8((uint32_t)(0x208D7D7u), (uint8_t)((uint8_t)0x7u));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0xB6u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D740u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D5A4u), (uint32_t)((uint32_t)0x20684BCu));
    TS8((uint32_t)(0x208D80Eu), (uint8_t)((uint8_t)0x7u));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0xB7u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D742u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D5A8u), (uint32_t)((uint32_t)0x206848Cu));
    TS8((uint32_t)(0x208D80Fu), (uint8_t)((uint8_t)0x8u));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x73u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D92Cu), (uint32_t)(ecx));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D6BAu), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D498u), (uint32_t)((uint32_t)0x2068460u));
    TS8((uint32_t)(0x208D7CBu), (uint8_t)((uint8_t)0x8u));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x3Au));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS8((uint32_t)(0x208D792u), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(0x208D3B4u), (uint32_t)((uint32_t)0x206844Cu));
    TS16((uint32_t)(0x208D648u), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x21u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x208D350u), (uint32_t)((uint32_t)0x206842Cu));
    TS16((uint32_t)(0x208D616u), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D779u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x17u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D602u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D328u), (uint32_t)((uint32_t)0x206840Cu));
    TS8((uint32_t)(0x208D76Fu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x4Fu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D672u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D408u), (uint32_t)((uint32_t)0x20683FCu));
    TS8((uint32_t)(0x208D7A7u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x1Eu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D610u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D344u), (uint32_t)((uint32_t)0x20683D0u));
    TS8((uint32_t)(0x208D776u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x20u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D614u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D34Cu), (uint32_t)((uint32_t)0x20683ACu));
    TS8((uint32_t)(0x208D778u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x75u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D6BEu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D4A0u), (uint32_t)((uint32_t)0x2068370u));
    TS8((uint32_t)(0x208D7CDu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x77u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D6C2u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D4A8u), (uint32_t)((uint32_t)0x2068340u));
    TS8((uint32_t)(0x208D7CFu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0xEu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D5F0u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D304u), (uint32_t)((uint32_t)0x2068318u));
    TS8((uint32_t)(0x208D766u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x50u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D40Cu), (uint32_t)((uint32_t)0x20682ECu));
    TS16((uint32_t)(0x208D674u), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D7A8u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x76u));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    TS32((uint32_t)(0x208D4A4u), (uint32_t)((uint32_t)0x20682CCu));
    TS16((uint32_t)(0x208D6C0u), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(0x208D7CEu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD62A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD62A0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0x38u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D3ACu), (uint32_t)((uint32_t)0x2068830u));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D644u), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D790u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0xBBu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D5B8u), (uint32_t)((uint32_t)0x2068810u));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x208D74Au), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D813u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x84u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D6DCu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D4DCu), (uint32_t)((uint32_t)0x20687F4u));
    TS8((uint32_t)(0x208D7DCu), (uint8_t)(((uint8_t)eax)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x88u);
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)0x84u);
    TS16((uint32_t)(0x208D6E4u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D4ECu), (uint32_t)((uint32_t)0x20687D0u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x2u);
    TS8((uint32_t)(0x208D7E0u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x5Fu));
    esi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D692u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(0x208D448u), (uint32_t)((uint32_t)0x20687B4u));
    ecx = (uint32_t)((uint32_t)0x3u);
    TS8((uint32_t)(0x208D7B7u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(esi + 0x208D200u), (uint8_t)((uint8_t)0x87u));
    esi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)0x84u);
    TS16((uint32_t)(0x208D6E2u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(0x208D4E8u), (uint32_t)((uint32_t)0x206878Cu));
    TS8((uint32_t)(0x208D7DFu), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi + 0x208D200u), (uint8_t)((uint8_t)0x5Cu));
    esi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(esi));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    edi = (uint32_t)((uint32_t)0x2068770u);
    TS16((uint32_t)(0x208D68Cu), (uint16_t)(((uint16_t)ebx)));
    TS32((uint32_t)(0x208D43Cu), (uint32_t)(edi));
    TS8((uint32_t)(0x208D7B4u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(esi + 0x208D200u), (uint8_t)((uint8_t)0x89u));
    esi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(esi));
    ebx = (uint32_t)((uint32_t)0x84u);
    TS32((uint32_t)(0x208D4F0u), (uint32_t)((uint32_t)0x2068748u));
    TS16((uint32_t)(0x208D6E6u), (uint16_t)(((uint16_t)ebx)));
    TS8((uint32_t)(0x208D7E1u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi + 0x208D200u), (uint8_t)((uint8_t)0x61u));
    esi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(esi));
    TS32((uint32_t)(0x208D450u), (uint32_t)((uint32_t)0x206872Cu));
    TS8((uint32_t)(0x208D7B9u), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D696u), (uint16_t)(((uint16_t)ebx)));
    TS8((uint32_t)(esi + 0x208D200u), (uint8_t)((uint8_t)0x8Bu));
    esi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(esi));
    TS8((uint32_t)(0x208D7E3u), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(0x208D4F8u), (uint32_t)((uint32_t)0x2068704u));
    ebx = (uint32_t)((uint32_t)0xBBu);
    TS16((uint32_t)(0x208D6EAu), (uint16_t)(((uint16_t)ebx)));
    TS8((uint32_t)(esi + 0x208D200u), (uint8_t)((uint8_t)0x62u));
    esi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(esi));
    TS32((uint32_t)(0x208D454u), (uint32_t)(edi));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D698u), (uint16_t)(((uint16_t)edi)));
    TS8((uint32_t)(0x208D7BAu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(esi + 0x208D200u), (uint8_t)((uint8_t)0x22u));
    esi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(esi));
    edi = (uint32_t)(logic32((uint32_t)(edi | edi), &f));
    TS16((uint32_t)(0x208D618u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(0x208D354u), (uint32_t)((uint32_t)0x20686E0u));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x6u);
    TS8((uint32_t)(0x208D77Au), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0x208D200u), (uint8_t)((uint8_t)0xB4u));
    esi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(esi));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D73Cu), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(0x208D59Cu), (uint32_t)((uint32_t)0x20686C4u));
    TS8((uint32_t)(0x208D80Cu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x208D200u), (uint8_t)((uint8_t)0xACu));
    esi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(esi));
    edi = (uint32_t)(logic32((uint32_t)(edi | edi), &f));
    TS16((uint32_t)(0x208D72Cu), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(0x208D57Cu), (uint32_t)((uint32_t)0x20686A8u));
    TS8((uint32_t)(0x208D804u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x208D200u), (uint8_t)((uint8_t)0xB3u));
    esi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(esi));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D73Au), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(0x208D598u), (uint32_t)((uint32_t)0x206868Cu));
    TS8((uint32_t)(0x208D80Bu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x208D200u), (uint8_t)((uint8_t)0x95u));
    esi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(esi));
    edi = (uint32_t)(logic32((uint32_t)(edi | edi), &f));
    TS16((uint32_t)(0x208D6FEu), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(0x208D520u), (uint32_t)((uint32_t)0x2068670u));
    TS8((uint32_t)(0x208D7EDu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x208D200u), (uint8_t)((uint8_t)0x86u));
    esi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS8((uint32_t)(0x208D7DEu), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(0x208D928u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)0x84u);
    TS32((uint32_t)(0x208D4E4u), (uint32_t)((uint32_t)0x2068648u));
    TS16((uint32_t)(0x208D6E0u), (uint16_t)(((uint16_t)edi)));
    TS8((uint32_t)(esi + 0x208D200u), (uint8_t)((uint8_t)0x85u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x208D4E0u), (uint32_t)((uint32_t)0x206861Cu));
    TS16((uint32_t)(0x208D6DEu), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(0x208D7DDu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS8((uint32_t)(0x208D75Bu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(0x208D2D8u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D5DAu), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x4u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS16((uint32_t)(0x208D5DCu), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS8((uint32_t)(0x208D75Cu), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(0x208D2DCu), (uint32_t)((uint32_t)0x20685F4u));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x5u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D5DEu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D2E0u), (uint32_t)((uint32_t)0x20685D0u));
    TS8((uint32_t)(0x208D75Du), (uint8_t)((uint8_t)0x7u));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x208D5E0u), (uint16_t)(((uint16_t)edx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x8u);
    TS32((uint32_t)(0x208D2E4u), (uint32_t)((uint32_t)0x20685ACu));
    TS8((uint32_t)(0x208D75Eu), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D5E4u), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(0x208D760u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(0x208D2ECu), (uint32_t)((uint32_t)0x2068594u));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x9u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS16((uint32_t)(0x208D5E6u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D2F0u), (uint32_t)((uint32_t)0x206857Cu));
    TS8((uint32_t)(0x208D761u), (uint8_t)((uint8_t)0x7u));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0xAu));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208D2F4u), (uint32_t)((uint32_t)0x2068564u));
    TS16((uint32_t)(0x208D5E8u), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(0x208D762u), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD6760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD6760:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0x40u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D654u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS32((uint32_t)(0x208D3CCu), (uint32_t)((uint32_t)0x2068C34u));
    TS8((uint32_t)(0x208D798u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x97u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS16((uint32_t)(0x208D702u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x208D528u), (uint32_t)((uint32_t)0x2068C20u));
    TS8((uint32_t)(0x208D7EFu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x9Du));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS16((uint32_t)(0x208D70Eu), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS32((uint32_t)(0x208D540u), (uint32_t)((uint32_t)0x2068BFCu));
    TS8((uint32_t)(0x208D7F5u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x9Eu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS16((uint32_t)(0x208D710u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D544u), (uint32_t)((uint32_t)0x2068BE4u));
    TS8((uint32_t)(0x208D7F6u), (uint8_t)((uint8_t)0x7u));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x60u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D694u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(0x208D44Cu), (uint32_t)((uint32_t)0x2068BC4u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3u);
    TS8((uint32_t)(0x208D7B8u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0xB5u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)0x97u);
    TS16((uint32_t)(0x208D73Eu), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D5A0u), (uint32_t)((uint32_t)0x2068BA0u));
    TS8((uint32_t)(0x208D80Du), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x56u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS16((uint32_t)(0x208D680u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D424u), (uint32_t)((uint32_t)0x2068B6Cu));
    TS8((uint32_t)(0x208D7AEu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0xBCu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS16((uint32_t)(0x208D74Cu), (uint16_t)(((uint16_t)esi)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x2u);
    TS32((uint32_t)(0x208D5BCu), (uint32_t)((uint32_t)0x2068B48u));
    TS8((uint32_t)(0x208D814u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0xBDu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)0x2068B3Cu);
    TS32((uint32_t)(0x208D5C0u), (uint32_t)(esi));
    TS16((uint32_t)(0x208D74Eu), (uint16_t)(((uint16_t)edi)));
    TS8((uint32_t)(0x208D815u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0xBEu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS32((uint32_t)(0x208D5C4u), (uint32_t)((uint32_t)0x2068B18u));
    TS8((uint32_t)(0x208D816u), (uint8_t)(((uint8_t)ebx)));
    edi = (uint32_t)((uint32_t)0x97u);
    TS16((uint32_t)(0x208D750u), (uint16_t)(((uint16_t)edi)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0xBFu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS32((uint32_t)(0x208D5C8u), (uint32_t)(esi));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS8((uint32_t)(0x208D817u), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D752u), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x2Du));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS32((uint32_t)(0x208D380u), (uint32_t)((uint32_t)0x2068AF0u));
    TS8((uint32_t)(0x208D785u), (uint8_t)(((uint8_t)ebx)));
    esi = (uint32_t)(edi);
    TS16((uint32_t)(0x208D62Eu), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x2Eu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS8((uint32_t)(0x208D786u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS32((uint32_t)(0x208D384u), (uint32_t)((uint32_t)0x2068AD0u));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D630u), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0xAFu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(edi);
    TS16((uint32_t)(0x208D732u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D588u), (uint32_t)((uint32_t)0x2068AACu));
    TS8((uint32_t)(0x208D807u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x7Bu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS16((uint32_t)(0x208D6CAu), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D4B8u), (uint32_t)((uint32_t)0x2068A84u));
    TS8((uint32_t)(0x208D7D3u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x7Cu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS8((uint32_t)(0x208D7D4u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D6CCu), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D4BCu), (uint32_t)((uint32_t)0x2068A5Cu));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x79u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(edi);
    TS16((uint32_t)(0x208D6C6u), (uint16_t)(((uint16_t)edx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x6u);
    TS32((uint32_t)(0x208D4B0u), (uint32_t)((uint32_t)0x2068A40u));
    TS8((uint32_t)(0x208D7D1u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x7Au));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)((uint32_t)0x2068A28u);
    TS16((uint32_t)(0x208D6C8u), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(0x208D4B4u), (uint32_t)(esi));
    TS8((uint32_t)(0x208D7D2u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x93u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edi = (uint32_t)((uint32_t)0x92u);
    TS32((uint32_t)(0x208D518u), (uint32_t)((uint32_t)0x2068A0Cu));
    TS16((uint32_t)(0x208D6FAu), (uint16_t)(((uint16_t)edi)));
    TS8((uint32_t)(0x208D7EBu), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x94u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS8((uint32_t)(0x208D7ECu), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(0x208D51Cu), (uint32_t)(esi));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D6FCu), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x92u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D6F8u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D514u), (uint32_t)((uint32_t)0x20689F8u));
    TS8((uint32_t)(0x208D7EAu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0xABu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D72Au), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D578u), (uint32_t)((uint32_t)0x20689CCu));
    TS8((uint32_t)(0x208D803u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x2Fu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D632u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D388u), (uint32_t)((uint32_t)0x20689A0u));
    TS8((uint32_t)(0x208D787u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x80u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D6D4u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D4CCu), (uint32_t)((uint32_t)0x206896Cu));
    TS8((uint32_t)(0x208D7D8u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x83u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D6DAu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D4D8u), (uint32_t)((uint32_t)0x2068944u));
    TS8((uint32_t)(0x208D7DBu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x81u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D6D6u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D4D0u), (uint32_t)((uint32_t)0x206891Cu));
    TS8((uint32_t)(0x208D7D9u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x82u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D6D8u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D4D4u), (uint32_t)((uint32_t)0x20688ECu));
    TS8((uint32_t)(0x208D7DAu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x51u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D676u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D410u), (uint32_t)((uint32_t)0x20688D8u));
    TS8((uint32_t)(0x208D7A9u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x8Au));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x208D4F4u), (uint32_t)((uint32_t)0x20688B4u));
    TS16((uint32_t)(0x208D6E8u), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D7E2u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x36u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D640u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D3A4u), (uint32_t)((uint32_t)0x206888Cu));
    TS8((uint32_t)(0x208D78Eu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0xAEu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208D584u), (uint32_t)((uint32_t)0x2068864u));
    TS16((uint32_t)(0x208D730u), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D806u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x12u));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    ecx = (uint32_t)((uint32_t)0xAEu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208D314u), (uint32_t)((uint32_t)0x2068844u));
    TS16((uint32_t)(0x208D5F8u), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(0x208D76Au), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD6D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD6D30:
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0x3Bu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D64Au), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D3B8u), (uint32_t)((uint32_t)0x2068E98u));
    TS8((uint32_t)(0x208D793u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x8Eu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x208D6F0u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D504u), (uint32_t)((uint32_t)0x2068E88u));
    TS8((uint32_t)(0x208D7E6u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x91u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D6F6u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D510u), (uint32_t)((uint32_t)0x2068E64u));
    TS8((uint32_t)(0x208D7E9u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x1Fu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x208D612u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D348u), (uint32_t)((uint32_t)0x2068E34u));
    TS8((uint32_t)(0x208D777u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x5Du));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D68Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D440u), (uint32_t)((uint32_t)0x2068E08u));
    TS8((uint32_t)(0x208D7B5u), (uint8_t)((uint8_t)0x6u));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x90u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x208D6F4u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D50Cu), (uint32_t)((uint32_t)0x2068DE0u));
    TS8((uint32_t)(0x208D7E8u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0xB2u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D738u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D594u), (uint32_t)((uint32_t)0x2068DC8u));
    TS8((uint32_t)(0x208D80Au), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x8Fu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x208D6F2u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D508u), (uint32_t)((uint32_t)0x2068DA8u));
    TS8((uint32_t)(0x208D7E7u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x30u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D634u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D38Cu), (uint32_t)((uint32_t)0x2068D7Cu));
    TS8((uint32_t)(0x208D788u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x31u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D390u), (uint32_t)((uint32_t)0x2068D54u));
    TS16((uint32_t)(0x208D636u), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D789u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x32u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D638u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D394u), (uint32_t)((uint32_t)0x2068D2Cu));
    TS8((uint32_t)(0x208D78Au), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x33u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x208D63Au), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D398u), (uint32_t)((uint32_t)0x2068D10u));
    TS8((uint32_t)(0x208D78Bu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x35u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D63Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D3A0u), (uint32_t)((uint32_t)0x2068CF0u));
    TS8((uint32_t)(0x208D78Du), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x34u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x208D63Cu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D39Cu), (uint32_t)((uint32_t)0x2068CD0u));
    TS8((uint32_t)(0x208D78Cu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0xB1u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D736u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D590u), (uint32_t)((uint32_t)0x2068C9Cu));
    TS8((uint32_t)(0x208D809u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x8Du));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS32((uint32_t)(0x208D500u), (uint32_t)((uint32_t)0x2068C74u));
    TS16((uint32_t)(0x208D6EEu), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D7E5u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x13u));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x208D318u), (uint32_t)((uint32_t)0x2068C4Cu));
    TS16((uint32_t)(0x208D5FAu), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(0x208D76Bu), (uint8_t)(((uint8_t)eax)));
    esp += 4; SPILL(); return;
}

void f_1FD7040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD7040:
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0x3Cu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D3BCu), (uint32_t)((uint32_t)0x2069114u));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D64Cu), (uint16_t)(((uint16_t)edx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    TS8((uint32_t)(0x208D794u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x52u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D678u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D414u), (uint32_t)((uint32_t)0x20690E4u));
    TS8((uint32_t)(0x208D7AAu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x55u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D420u), (uint32_t)((uint32_t)0x20690B8u));
    TS8((uint32_t)(0x208D7ADu), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)((uint32_t)0x52u);
    TS16((uint32_t)(0x208D67Eu), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x53u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D67Au), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D418u), (uint32_t)((uint32_t)0x2069080u));
    TS8((uint32_t)(0x208D7ABu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x54u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D41Cu), (uint32_t)((uint32_t)0x2069058u));
    TS8((uint32_t)(0x208D7ACu), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)((uint32_t)0x53u);
    TS16((uint32_t)(0x208D67Cu), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x4Au));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D668u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D3F4u), (uint32_t)((uint32_t)0x2069030u));
    TS8((uint32_t)(0x208D7A2u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x45u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D65Eu), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D3E0u), (uint32_t)((uint32_t)0x2069008u));
    TS8((uint32_t)(0x208D79Du), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x3Du));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS8((uint32_t)(0x208D795u), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(0x208D3C0u), (uint32_t)((uint32_t)0x2068FE4u));
    TS16((uint32_t)(0x208D64Eu), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x7u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x208D2E8u), (uint32_t)((uint32_t)0x2068FC0u));
    TS16((uint32_t)(0x208D5E2u), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D75Fu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0xFu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D308u), (uint32_t)((uint32_t)0x2068F90u));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D5F2u), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D767u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D5F4u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D30Cu), (uint32_t)((uint32_t)0x2068F70u));
    TS8((uint32_t)(0x208D768u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x11u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D5F6u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D310u), (uint32_t)((uint32_t)0x2068F48u));
    TS8((uint32_t)(0x208D769u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x37u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D642u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D3A8u), (uint32_t)((uint32_t)0x2068F14u));
    TS8((uint32_t)(0x208D78Fu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x1Cu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS16((uint32_t)(0x208D60Cu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D33Cu), (uint32_t)((uint32_t)0x2068EF4u));
    TS8((uint32_t)(0x208D774u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x1Du));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D340u), (uint32_t)((uint32_t)0x2068ED0u));
    TS16((uint32_t)(0x208D60Eu), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D775u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x18u));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    TS32((uint32_t)(0x208D32Cu), (uint32_t)((uint32_t)0x2068EB0u));
    TS16((uint32_t)(0x208D604u), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(0x208D770u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD7330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD7330:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0x3Eu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D650u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D3C4u), (uint32_t)((uint32_t)0x2069500u));
    TS8((uint32_t)(0x208D796u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x96u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS16((uint32_t)(0x208D700u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D524u), (uint32_t)((uint32_t)0x20694ECu));
    TS8((uint32_t)(0x208D7EEu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x69u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS32((uint32_t)(0x208D470u), (uint32_t)((uint32_t)0x20694BCu));
    ecx = (uint32_t)((uint32_t)0x96u);
    TS16((uint32_t)(0x208D6A6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x2u);
    TS8((uint32_t)(0x208D7C1u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x6Au));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D6A8u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D474u), (uint32_t)((uint32_t)0x20694B0u));
    TS8((uint32_t)(0x208D7C2u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x6Eu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS32((uint32_t)(0x208D484u), (uint32_t)((uint32_t)0x206947Cu));
    TS8((uint32_t)(0x208D7C6u), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)((uint32_t)0x96u);
    TS16((uint32_t)(0x208D6B0u), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x6Fu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D6B2u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D488u), (uint32_t)((uint32_t)0x2069458u));
    TS8((uint32_t)(0x208D7C7u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x6Bu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D6AAu), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D478u), (uint32_t)((uint32_t)0x206942Cu));
    TS8((uint32_t)(0x208D7C3u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x70u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D6B4u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D48Cu), (uint32_t)((uint32_t)0x206940Cu));
    TS8((uint32_t)(0x208D7C8u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x5Eu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS32((uint32_t)(0x208D444u), (uint32_t)((uint32_t)0x20693C8u));
    TS16((uint32_t)(0x208D690u), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(0x208D7B6u), (uint8_t)((uint8_t)0x7u));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x74u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS32((uint32_t)(0x208D49Cu), (uint32_t)((uint32_t)0x2069390u));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D6BCu), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(0x208D7CCu), (uint8_t)((uint8_t)0x8u));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0xC0u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D754u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D5CCu), (uint32_t)((uint32_t)0x206936Cu));
    TS8((uint32_t)(0x208D818u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0xC1u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D756u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D5D0u), (uint32_t)((uint32_t)0x2069344u));
    TS8((uint32_t)(0x208D819u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0xB0u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D734u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D58Cu), (uint32_t)((uint32_t)0x2069310u));
    TS8((uint32_t)(0x208D808u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x71u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D6B6u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D490u), (uint32_t)((uint32_t)0x20692FCu));
    TS8((uint32_t)(0x208D7C9u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x8Cu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D6ECu), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D4FCu), (uint32_t)((uint32_t)0x20692D4u));
    TS8((uint32_t)(0x208D7E4u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x25u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D61Eu), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D360u), (uint32_t)((uint32_t)0x20692A4u));
    TS8((uint32_t)(0x208D77Du), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x24u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)0x25u);
    TS16((uint32_t)(0x208D61Cu), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D35Cu), (uint32_t)((uint32_t)0x206928Cu));
    TS8((uint32_t)(0x208D77Cu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x23u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D61Au), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D358u), (uint32_t)((uint32_t)0x206927Cu));
    TS8((uint32_t)(0x208D77Bu), (uint8_t)((uint8_t)0x3u));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x6Cu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D6ACu), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D47Cu), (uint32_t)((uint32_t)0x206925Cu));
    TS8((uint32_t)(0x208D7C4u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x6Du));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS32((uint32_t)(0x208D480u), (uint32_t)((uint32_t)0x2069248u));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D6AEu), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(0x208D7C5u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x68u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D6A4u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D46Cu), (uint32_t)((uint32_t)0x2069220u));
    TS8((uint32_t)(0x208D7C0u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x72u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D6B8u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D494u), (uint32_t)((uint32_t)0x2069204u));
    TS8((uint32_t)(0x208D7CAu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x26u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D620u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D364u), (uint32_t)((uint32_t)0x20691D0u));
    TS8((uint32_t)(0x208D77Eu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x2Au));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D628u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D374u), (uint32_t)((uint32_t)0x20691A8u));
    TS8((uint32_t)(0x208D782u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x67u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D6A2u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D468u), (uint32_t)((uint32_t)0x2069174u));
    TS8((uint32_t)(0x208D7BFu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x78u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS16((uint32_t)(0x208D6C4u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D4ACu), (uint32_t)((uint32_t)0x2069150u));
    TS8((uint32_t)(0x208D7D0u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0xADu));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x208D580u), (uint32_t)((uint32_t)0x2069134u));
    TS16((uint32_t)(0x208D72Eu), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D805u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD7820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD7820:
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D2CCu), (uint32_t)((uint32_t)0x206962Cu));
    TS8((uint32_t)(0x208D758u), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D5D4u), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x2u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x2069610u);
    TS32((uint32_t)(0x208D2D4u), (uint32_t)(esi));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(0x208D5D8u), (uint16_t)(((uint16_t)edx)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x6u);
    TS8((uint32_t)(0x208D75Au), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edi));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D5D6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)((uint32_t)0x20695F4u);
    TS32((uint32_t)(0x208D2D0u), (uint32_t)(edx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x7u);
    TS8((uint32_t)(0x208D759u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0x19u));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D606u), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS32((uint32_t)(0x208D330u), (uint32_t)((uint32_t)0x20695D4u));
    TS8((uint32_t)(0x208D771u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0x1Bu));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    edi = (uint32_t)((uint32_t)0x19u);
    TS16((uint32_t)(0x208D60Au), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS32((uint32_t)(0x208D338u), (uint32_t)(esi));
    TS8((uint32_t)(0x208D773u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0x1Au));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D608u), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS32((uint32_t)(0x208D334u), (uint32_t)(edx));
    TS8((uint32_t)(0x208D772u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0x14u));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D5FCu), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS32((uint32_t)(0x208D31Cu), (uint32_t)((uint32_t)0x20695B4u));
    TS8((uint32_t)(0x208D76Cu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0x16u));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    edi = (uint32_t)((uint32_t)0x14u);
    TS16((uint32_t)(0x208D600u), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS32((uint32_t)(0x208D324u), (uint32_t)(esi));
    TS8((uint32_t)(0x208D76Eu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0x15u));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D5FEu), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS32((uint32_t)(0x208D320u), (uint32_t)(edx));
    TS8((uint32_t)(0x208D76Du), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0xBu));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x208D2F8u), (uint32_t)((uint32_t)0x2069580u));
    TS16((uint32_t)(0x208D5EAu), (uint16_t)(((uint16_t)edi)));
    TS8((uint32_t)(0x208D763u), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0xDu));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    TS32((uint32_t)(0x208D300u), (uint32_t)(esi));
    TS8((uint32_t)(0x208D765u), (uint8_t)(((uint8_t)ebx)));
    edi = (uint32_t)((uint32_t)0xBu);
    TS16((uint32_t)(0x208D5EEu), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0xCu));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D5ECu), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS32((uint32_t)(0x208D2FCu), (uint32_t)(edx));
    TS8((uint32_t)(0x208D764u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0x27u));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D622u), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS32((uint32_t)(0x208D368u), (uint32_t)((uint32_t)0x2069560u));
    TS8((uint32_t)(0x208D77Fu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0x29u));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    TS32((uint32_t)(0x208D370u), (uint32_t)(esi));
    TS8((uint32_t)(0x208D781u), (uint8_t)(((uint8_t)ebx)));
    edi = (uint32_t)((uint32_t)0x27u);
    TS16((uint32_t)(0x208D626u), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0x28u));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D624u), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS32((uint32_t)(0x208D36Cu), (uint32_t)(edx));
    TS8((uint32_t)(0x208D780u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0x4Cu));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D66Cu), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS32((uint32_t)(0x208D3FCu), (uint32_t)((uint32_t)0x2069538u));
    TS8((uint32_t)(0x208D7A4u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0x4Eu));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    TS32((uint32_t)(0x208D404u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)0x4Cu);
    TS16((uint32_t)(0x208D670u), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS8((uint32_t)(0x208D7A6u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0x4Du));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D66Eu), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS32((uint32_t)(0x208D400u), (uint32_t)(edx));
    TS8((uint32_t)(0x208D7A5u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0x46u));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D660u), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS32((uint32_t)(0x208D3E4u), (uint32_t)((uint32_t)0x2069518u));
    TS8((uint32_t)(0x208D79Eu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0x48u));
    edi = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    TS32((uint32_t)(0x208D3ECu), (uint32_t)(esi));
    esi = (uint32_t)((uint32_t)0x46u);
    TS32((uint32_t)(0x208D928u), (uint32_t)(edi));
    TS16((uint32_t)(0x208D664u), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(0x208D7A0u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(edi + 0x208D200u), (uint8_t)((uint8_t)0x47u));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208D3E8u), (uint32_t)(edx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(0x208D662u), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D79Fu), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD7BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD7BD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0x3Fu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D652u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D3C8u), (uint32_t)((uint32_t)0x20699F4u));
    TS8((uint32_t)(0x208D797u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x9Cu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x208D70Cu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D53Cu), (uint32_t)((uint32_t)0x20699CCu));
    TS8((uint32_t)(0x208D7F4u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x9Bu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D70Au), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D538u), (uint32_t)((uint32_t)0x20699A8u));
    TS8((uint32_t)(0x208D7F3u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x9Au));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x208D708u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D534u), (uint32_t)((uint32_t)0x206997Cu));
    TS8((uint32_t)(0x208D7F2u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x4Bu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D66Au), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D3F8u), (uint32_t)((uint32_t)0x2069950u));
    TS8((uint32_t)(0x208D7A3u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x49u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x208D666u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D3F0u), (uint32_t)((uint32_t)0x2069934u));
    TS8((uint32_t)(0x208D7A1u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x2Cu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D62Cu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D37Cu), (uint32_t)((uint32_t)0x206990Cu));
    TS8((uint32_t)(0x208D784u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x44u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x208D65Cu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D3DCu), (uint32_t)((uint32_t)0x20698E0u));
    TS8((uint32_t)(0x208D79Cu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x43u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D65Au), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x208D3D8u), (uint32_t)((uint32_t)0x20698B4u));
    TS8((uint32_t)(0x208D79Bu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x2Bu));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D378u), (uint32_t)((uint32_t)0x2069888u));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x208D62Au), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS8((uint32_t)(0x208D783u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x98u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS16((uint32_t)(0x208D704u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS32((uint32_t)(0x208D52Cu), (uint32_t)((uint32_t)0x2069858u));
    TS8((uint32_t)(0x208D7F0u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x99u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS16((uint32_t)(0x208D706u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x208D530u), (uint32_t)((uint32_t)0x206984Cu));
    TS8((uint32_t)(0x208D7F1u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x5Au));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS16((uint32_t)(0x208D688u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS32((uint32_t)(0x208D434u), (uint32_t)((uint32_t)0x2069814u));
    TS8((uint32_t)(0x208D7B2u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x58u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS16((uint32_t)(0x208D684u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x208D42Cu), (uint32_t)((uint32_t)0x20697E4u));
    TS8((uint32_t)(0x208D7B0u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x57u));
    ecx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS16((uint32_t)(0x208D682u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208D428u), (uint32_t)((uint32_t)0x20697BCu));
    TS8((uint32_t)(0x208D7AFu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x208D200u), (uint8_t)((uint8_t)0x5Bu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)0x57u);
    TS16((uint32_t)(0x208D68Au), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(0x208D438u), (uint32_t)((uint32_t)0x206979Cu));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x2u);
    TS8((uint32_t)(0x208D7B3u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x59u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D686u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D430u), (uint32_t)((uint32_t)0x2069780u));
    TS8((uint32_t)(0x208D7B1u), (uint8_t)((uint8_t)0x3u));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0xB8u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D744u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D5ACu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(0x208D810u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0xB9u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)0xB8u);
    TS16((uint32_t)(0x208D746u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D5B0u), (uint32_t)((uint32_t)0x2069754u));
    TS8((uint32_t)(0x208D811u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0xBAu));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS32((uint32_t)(0x208D5B4u), (uint32_t)((uint32_t)0x2069728u));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D748u), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(0x208D812u), (uint8_t)((uint8_t)0x3u));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x41u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D656u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D3D0u), (uint32_t)((uint32_t)0x2069704u));
    TS8((uint32_t)(0x208D799u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x63u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D69Au), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D458u), (uint32_t)((uint32_t)0x20696CCu));
    TS8((uint32_t)(0x208D7BBu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x66u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D6A0u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D464u), (uint32_t)((uint32_t)0x20696A4u));
    TS8((uint32_t)(0x208D7BEu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x64u));
    edx = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(edx));
    TS16((uint32_t)(0x208D69Cu), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D45Cu), (uint32_t)((uint32_t)0x2069674u));
    TS8((uint32_t)(0x208D7BCu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edx + 0x208D200u), (uint8_t)((uint8_t)0x65u));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), eax, &f)));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x208D460u), (uint32_t)((uint32_t)0x2069650u));
    TS16((uint32_t)(0x208D69Eu), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D7BDu), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD8060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD8060:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS32((uint32_t)(0x208D930u), (uint32_t)(eax));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0x42u));
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    TS32((uint32_t)(0x208D3D4u), (uint32_t)((uint32_t)0x2069B50u));
    TS8((uint32_t)(0x208D79Au), (uint8_t)((uint8_t)0x0u));
    ebx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D658u), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0x9Fu));
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(eax));
    TS32((uint32_t)(0x208D548u), (uint32_t)((uint32_t)0x2069B20u));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    TS16((uint32_t)(0x208D712u), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D7F7u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0xA0u));
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(eax));
    TS32((uint32_t)(0x208D54Cu), (uint32_t)((uint32_t)0x2069B04u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x6u);
    TS8((uint32_t)(0x208D7F8u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)((uint32_t)0x9Fu);
    TS16((uint32_t)(0x208D714u), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0xA1u));
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D716u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(0x208D550u), (uint32_t)((uint32_t)0x2069AE8u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x7u);
    TS8((uint32_t)(0x208D7F9u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0xA5u));
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(eax));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D71Eu), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D560u), (uint32_t)((uint32_t)0x2069AD8u));
    TS8((uint32_t)(0x208D7FDu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0xA6u));
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(eax));
    TS32((uint32_t)(0x208D564u), (uint32_t)((uint32_t)0x2069AB0u));
    esi = (uint32_t)((uint32_t)0xA5u);
    TS16((uint32_t)(0x208D720u), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(0x208D7FEu), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0xA7u));
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(eax));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D722u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D568u), (uint32_t)((uint32_t)0x2069A88u));
    TS8((uint32_t)(0x208D7FFu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0xA8u));
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(eax));
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    TS16((uint32_t)(0x208D724u), (uint16_t)(((uint16_t)esi)));
    TS32((uint32_t)(0x208D56Cu), (uint32_t)((uint32_t)0x2069A68u));
    TS8((uint32_t)(0x208D800u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0xA9u));
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    esi = (uint32_t)((uint32_t)0xA8u);
    TS32((uint32_t)(0x208D928u), (uint32_t)(eax));
    TS32((uint32_t)(0x208D570u), (uint32_t)((uint32_t)0x2069A50u));
    TS16((uint32_t)(0x208D726u), (uint16_t)(((uint16_t)esi)));
    TS8((uint32_t)(0x208D801u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0xAAu));
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(eax));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x208D728u), (uint16_t)(((uint16_t)edi)));
    esi = (uint32_t)((uint32_t)0x2069A38u);
    TS32((uint32_t)(0x208D574u), (uint32_t)(esi));
    TS8((uint32_t)(0x208D802u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0xA2u));
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(0x208D928u), (uint32_t)(eax));
    edi = (uint32_t)(logic32((uint32_t)(edi | edi), &f));
    TS16((uint32_t)(0x208D718u), (uint16_t)(((uint16_t)edi)));
    TS8((uint32_t)(0x208D7FAu), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(0x208D554u), (uint32_t)((uint32_t)0x2069A10u));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0xA3u));
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    edi = (uint32_t)((uint32_t)0xA2u);
    TS32((uint32_t)(0x208D928u), (uint32_t)(eax));
    TS16((uint32_t)(0x208D71Au), (uint16_t)(((uint16_t)edi)));
    TS8((uint32_t)(0x208D7FBu), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(0x208D558u), (uint32_t)((uint32_t)0x2069A50u));
    TS8((uint32_t)(eax + 0x208D200u), (uint8_t)((uint8_t)0xA4u));
    TS32((uint32_t)(0x208D928u), (uint32_t)(add32(TL32((uint32_t)(0x208D928u)), ebx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208D55Cu), (uint32_t)(esi));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(0x208D71Cu), (uint16_t)(((uint16_t)edx)));
    TS8((uint32_t)(0x208D7FCu), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD82C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD82C0:
    eax = (uint32_t)((uint32_t)0xC2u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1FD82C7:
    eax = (uint32_t)(dec32(eax, &f));
    TS8((uint32_t)(eax + 0x208D81Au), (uint8_t)(((uint8_t)ecx)));
    if (!f.zf) goto L_1FD82C7;
    goto L_1FD82D0;
L_1FD82D0:
    esp += 4; SPILL(); return;
}

void f_1FD82E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD82E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9C4u)));
    fpush(c, 0.0);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(0x208C414u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    MF64((uint32_t)(0x208CC10u)) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(0x208C368u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208CAC0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x16A0u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208CB08u), (uint32_t)(eax));
    TS32((uint32_t)(0x208C368u), (uint32_t)(edi));
    TS32((uint32_t)(0x208CF10u), (uint32_t)(ecx));
    TS32((uint32_t)(0x208CF08u), (uint32_t)(edi));
    TS32((uint32_t)(0x208CF18u), (uint32_t)(edi));
    TS32((uint32_t)(0x208CF20u), (uint32_t)(edi));
    TS32((uint32_t)(0x208CC08u), (uint32_t)(edi));
    TS32((uint32_t)(0x208D030u), (uint32_t)(edi));
    TS32((uint32_t)(0x208D010u), (uint32_t)(edi));
    TS32((uint32_t)(0x208D028u), (uint32_t)(edi));
    TS32((uint32_t)(0x208D038u), (uint32_t)(edi));
    TS32((uint32_t)(0x208D048u), (uint32_t)(edi));
    TS32((uint32_t)(0x208D020u), (uint32_t)(edi));
    TS32((uint32_t)(0x208D018u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FD836Au; SPILL(); f_1FC9070(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA08u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(0x208D1C8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x208C268u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_1FD839F;
    goto L_1FD8385;
L_1FD8385:
    (void)sub32(TL32((uint32_t)(0x208C1D8u)), edi, &f);
    if (!f.zf) goto L_1FD839F;
    goto L_1FD838D;
L_1FD838D:
    fpush(c, MF64((uint32_t)(0x208CA38u)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD83D9;
    goto L_1FD839F;
L_1FD839F:
    fpush(c, MF64((uint32_t)(0x208CEE0u)));
    fpush(c, MF64((uint32_t)(0x208CA48u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD83B9;
    goto L_1FD83B1;
L_1FD83B1:
    MF64((uint32_t)(0x208CEE0u)) = ST(0); fpop(c);
    goto L_1FD83BB;
L_1FD83B9:
    ST(0) = ST(0); fpop(c);
L_1FD83BB:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1FD83D9;
    goto L_1FD83BF;
L_1FD83BF:
    fpush(c, MF64((uint32_t)(0x208CA58u)));
    fpush(c, MF64((uint32_t)(0x208CF90u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD83D7;
    goto L_1FD83CF;
L_1FD83CF:
    MF64((uint32_t)(0x208CF90u)) = ST(0); fpop(c);
    goto L_1FD83D9;
L_1FD83D7:
    ST(0) = ST(0); fpop(c);
L_1FD83D9:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FD83F7;
    goto L_1FD83E2;
L_1FD83E2:
    edx = (uint32_t)((uint32_t)0xFFFFDFFFu);
L_1FD83E7:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1FD83F7;
    goto L_1FD83EE;
L_1FD83EE:
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x50u)) & edx), &f)));
    eax = (uint32_t)(ecx);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1FD83E7;
    goto L_1FD83F7;
L_1FD83F7:
    (void)sub32(TL32((uint32_t)(0x208C210u)), edi, &f);
    if (f.zf) goto L_1FD8438;
    goto L_1FD83FF;
L_1FD83FF:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1FD8438;
    goto L_1FD8409;
L_1FD8409:
    esp = (uint32_t)((uint32_t)(esp));
L_1FD8410:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1FD8438;
    goto L_1FD8417;
L_1FD8417:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1u), &f));
    (void)sub32(esi, TL32((uint32_t)(0x208C3DCu)), &f);
    if (f.zf) goto L_1FD8432;
    goto L_1FD842A;
L_1FD842A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2000u), &f));
    TS32((uint32_t)(ecx + 0x50u), (uint32_t)(eax));
L_1FD8432:
    ecx = (uint32_t)(edx);
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_1FD8410;
    goto L_1FD8438;
L_1FD8438:
    esi = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1FD8669;
    goto L_1FD8446;
L_1FD8446:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), edi, &f);
    if (f.zf) goto L_1FD8669;
    goto L_1FD844F;
L_1FD844F:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x400u), &f);
    if (f.zf) goto L_1FD8464;
    goto L_1FD8458;
L_1FD8458:
    (void)sub32(TL32((uint32_t)(0x208CA60u)), edi, &f);
    if (!f.zf) goto L_1FD865E;
    goto L_1FD8464;
L_1FD8464:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD846Du; SPILL(); f_1FC9070(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8478u; SPILL(); f_1FC9070(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FD8483u; SPILL(); f_1FC9070(c); RELOAD();
    TS32((uint32_t)(0x208D010u), (uint32_t)(inc32(TL32((uint32_t)(0x208D010u)), &f)));
    TS32((uint32_t)(0x208D038u), (uint32_t)(add32(TL32((uint32_t)(0x208D038u)), edi, &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(0x208CEF8u)), edi, &f);
    if ((f.sf == f.of)) goto L_1FD84A0;
    goto L_1FD849A;
L_1FD849A:
    TS32((uint32_t)(0x208CEF8u), (uint32_t)(edi));
L_1FD84A0:
    TS32((uint32_t)(0x208D028u), (uint32_t)(add32(TL32((uint32_t)(0x208D028u)), ebx, &f)));
    (void)sub32(TL32((uint32_t)(0x208CED0u)), ebx, &f);
    if ((f.sf == f.of)) goto L_1FD84B4;
    goto L_1FD84AE;
L_1FD84AE:
    TS32((uint32_t)(0x208CED0u), (uint32_t)(ebx));
L_1FD84B4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFu), &f));
    TS32((uint32_t)(0x208D020u), (uint32_t)(add32(TL32((uint32_t)(0x208D020u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFu), &f));
    (void)sub32(TL32((uint32_t)(0x208D018u)), ecx, &f);
    if ((f.sf == f.of)) goto L_1FD84DA;
    goto L_1FD84D4;
L_1FD84D4:
    TS32((uint32_t)(0x208D018u), (uint32_t)(ecx));
L_1FD84DA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD84F1;
    goto L_1FD84DE;
L_1FD84DE:
    TS32((uint32_t)(0x208D030u), (uint32_t)(add32(TL32((uint32_t)(0x208D030u)), eax, &f)));
    (void)sub32(TL32((uint32_t)(0x208CEE8u)), eax, &f);
    if ((f.sf == f.of)) goto L_1FD84F1;
    goto L_1FD84EC;
L_1FD84EC:
    TS32((uint32_t)(0x208CEE8u), (uint32_t)(eax));
L_1FD84F1:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9C4u)));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    edx = (uint32_t)((uint32_t)(ecx + ebx*4 + 0x68u));
    TS32((uint32_t)(0x208CF08u), (uint32_t)(add32(TL32((uint32_t)(0x208CF08u)), edx, &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD852B;
    goto L_1FD8509;
L_1FD8509:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5u, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x208CF18u)), &f));
    edx = (uint32_t)((uint32_t)(ecx + eax*4 + 0x8u));
    TS32((uint32_t)(0x208CF18u), (uint32_t)(edx));
L_1FD852B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD854B;
    goto L_1FD8532;
L_1FD8532:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8538u; SPILL(); f_1FC9070(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208CF10u)));
    edx = (uint32_t)((uint32_t)(ecx + eax*4 + 0x8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x208CF10u), (uint32_t)(edx));
L_1FD854B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD856B;
    goto L_1FD8552;
L_1FD8552:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8558u; SPILL(); f_1FC9070(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208CF10u)));
    edx = (uint32_t)((uint32_t)(ecx + eax*4 + 0x8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x208CF10u), (uint32_t)(edx));
L_1FD856B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    ebx = (uint32_t)((uint32_t)0x2000u);
    (void)logic32((uint32_t)(ebx & eax), &f);
    if (!f.zf) goto L_1FD865C;
    goto L_1FD857B;
L_1FD857B:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD85FC;
    goto L_1FD8587;
L_1FD8587:
    edi = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD85FC;
    goto L_1FD8590;
L_1FD8590:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1FD85F6;
    goto L_1FD8598;
L_1FD8598:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1FD85F6;
    goto L_1FD859D;
L_1FD859D:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x50u)) & ebx), &f);
    if (!f.zf) goto L_1FD85F6;
    goto L_1FD85A2;
L_1FD85A2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD85F6;
    goto L_1FD85A9;
L_1FD85A9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD85F6;
    goto L_1FD85B0;
L_1FD85B0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD85B7u; SPILL(); f_1FD4F80(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x208CC10u)));
    TS32((uint32_t)(0x208CC08u), (uint32_t)(inc32(TL32((uint32_t)(0x208CC08u)), &f)));
    ST(0) = ST(0) + ST(1);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(0x208CC10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208CC18u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD85E2;
    goto L_1FD85DC;
L_1FD85DC:
    MF64((uint32_t)(0x208CC18u)) = ST(0);
L_1FD85E2:
    fpush(c, MF64((uint32_t)(0x208CC20u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD85F4;
    goto L_1FD85EC;
L_1FD85EC:
    MF64((uint32_t)(0x208CC20u)) = ST(0); fpop(c);
    goto L_1FD85F6;
L_1FD85F4:
    ST(0) = ST(0); fpop(c);
L_1FD85F6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD8590;
    goto L_1FD85FC;
L_1FD85FC:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD865C;
    goto L_1FD8602;
L_1FD8602:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FD865C;
    goto L_1FD8609;
L_1FD8609:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD865C;
    goto L_1FD8613;
L_1FD8613:
    TS32((uint32_t)(0x208CD98u), (uint32_t)(inc32(TL32((uint32_t)(0x208CD98u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FD862Au; SPILL(); f_1FD41D0(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x208D1A0u)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD8642;
    goto L_1FD863C;
L_1FD863C:
    MF64((uint32_t)(0x208D1A0u)) = ST(0);
L_1FD8642:
    fpush(c, MF64((uint32_t)(0x208D1A8u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD8654;
    goto L_1FD864C;
L_1FD864C:
    MF64((uint32_t)(0x208D1A8u)) = ST(0); fpop(c);
    goto L_1FD8656;
L_1FD8654:
    ST(0) = ST(0); fpop(c);
L_1FD8656:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD8613;
    goto L_1FD865C;
L_1FD865C:
    edi = (uint32_t)(logic32(0, &f));
L_1FD865E:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1FD8446;
    goto L_1FD8669;
L_1FD8669:
    esi = (uint32_t)(TL32((uint32_t)(0x208C9F8u)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1FD86D2;
    goto L_1FD8673;
L_1FD8673:
    ebx = (uint32_t)((uint32_t)0x8000000u);
L_1FD8678:
    (void)sub32(TL32((uint32_t)(esi)), edi, &f);
    if (f.zf) goto L_1FD86E5;
    goto L_1FD867C;
L_1FD867C:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x14u)) & ebx), &f);
    if (!f.zf) goto L_1FD86BB;
    goto L_1FD8681;
L_1FD8681:
    TS32((uint32_t)(0x208CF20u), (uint32_t)(add32(TL32((uint32_t)(0x208CF20u)), (uint32_t)0x18u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FD86BB;
    goto L_1FD868F;
L_1FD868F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8695u; SPILL(); f_1FC9070(c); RELOAD();
    TS32((uint32_t)(0x208D048u), (uint32_t)(add32(TL32((uint32_t)(0x208D048u)), eax, &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x208CF00u)), eax, &f);
    if ((f.sf == f.of)) goto L_1FD86AB;
    goto L_1FD86A6;
L_1FD86A6:
    TS32((uint32_t)(0x208CF00u), (uint32_t)(eax));
L_1FD86AB:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CF20u)));
    edx = (uint32_t)((uint32_t)(ecx + eax*4 + 0x18u));
    TS32((uint32_t)(0x208CF20u), (uint32_t)(edx));
L_1FD86BB:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1FD8678;
    goto L_1FD86C1;
L_1FD86C1:
    eax = (uint32_t)(TL32((uint32_t)(0x208CB08u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208C368u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD86D2:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CB08u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208C368u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD86E5:
    edx = (uint32_t)(TL32((uint32_t)(0x208CB08u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208C368u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD8700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD8700:
    esp += 4; SPILL(); return;
}

void f_1FD8710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD8710:
    TS32((uint32_t)(0x208D928u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1FD871Fu; SPILL(); f_1FD5F50(c); RELOAD();
    esp -= 4; M32(esp) = 0x1FD8724u; SPILL(); f_1FD62A0(c); RELOAD();
    esp -= 4; M32(esp) = 0x1FD8729u; SPILL(); f_1FD6760(c); RELOAD();
    esp -= 4; M32(esp) = 0x1FD872Eu; SPILL(); f_1FD6D30(c); RELOAD();
    esp -= 4; M32(esp) = 0x1FD8733u; SPILL(); f_1FD7040(c); RELOAD();
    esp -= 4; M32(esp) = 0x1FD8738u; SPILL(); f_1FD7330(c); RELOAD();
    esp -= 4; M32(esp) = 0x1FD873Du; SPILL(); f_1FD7820(c); RELOAD();
    esp -= 4; M32(esp) = 0x1FD8742u; SPILL(); f_1FD7BD0(c); RELOAD();
    esp -= 4; M32(esp) = 0x1FD8747u; SPILL(); f_1FD8060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208D928u)));
    (void)sub32(eax, (uint32_t)0xCCu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD876D;
    goto L_1FD8753;
L_1FD8753:
    { uint32_t v_ = 0xCCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2069B70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8763u; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD876Du; SPILL(); f_20380A1(c); RELOAD();
L_1FD876D:
    fpush(c, 0.0);
    TS32((uint32_t)(0x208D8E8u), (uint32_t)((uint32_t)0x0u));
    MF64((uint32_t)(0x208D910u)) = ST(0); fpop(c);
    TS32((uint32_t)(0x208D8F0u), (uint32_t)((uint32_t)0x0u));
    fpush(c, MF64((uint32_t)(0x2062248u)));
    TS32((uint32_t)(0x208D900u), (uint32_t)((uint32_t)0x7FFFFFFFu));
    MF64((uint32_t)(0x208D920u)) = ST(0); fpop(c);
    TS32((uint32_t)(0x208D8F8u), (uint32_t)((uint32_t)0x80000000u));
    fpush(c, MF64((uint32_t)(0x2061FC8u)));
    eax = (uint32_t)(logic32(0, &f));
    MF64((uint32_t)(0x208D918u)) = ST(0); fpop(c);
    goto L_1FD87C0;
L_1FD87C0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x208D758u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD87DE;
    goto L_1FD87CB;
L_1FD87CB:
    ecx = (uint32_t)(((uint8_t)ecx));
    fpush(c, MF64((uint32_t)(ecx*8 + 0x208D8E0u)));
    MF64((uint32_t)(eax*8 + 0x208CBF0u)) = ST(0); fpop(c);
    goto L_1FD87F3;
L_1FD87DE:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1FD87F3;
    goto L_1FD87E2;
L_1FD87E2:
    edx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx*8 + 0x208D8E0u)));
    TS32((uint32_t)(eax*8 + 0x208CBF0u), (uint32_t)(ecx));
L_1FD87F3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x208D759u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD8811;
    goto L_1FD87FE;
L_1FD87FE:
    edx = (uint32_t)(((uint8_t)ecx));
    fpush(c, MF64((uint32_t)(edx*8 + 0x208D8E0u)));
    MF64((uint32_t)(eax*8 + 0x208CBF8u)) = ST(0); fpop(c);
    goto L_1FD8826;
L_1FD8811:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1FD8826;
    goto L_1FD8815;
L_1FD8815:
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(TL32((uint32_t)(ecx*8 + 0x208D8E0u)));
    TS32((uint32_t)(eax*8 + 0x208CBF8u), (uint32_t)(edx));
L_1FD8826:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub32(eax, (uint32_t)0xC2u, &f);
    if ((f.sf != f.of)) goto L_1FD87C0;
    goto L_1FD8830;
L_1FD8830:
    esp += 4; SPILL(); return;
}

void f_1FD8840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD8840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x208D758u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD886F;
    goto L_1FD8851;
L_1FD8851:
    eax = (uint32_t)(((uint8_t)ecx));
    fpush(c, MF64((uint32_t)(eax*8 + 0x208D8E0u)));
    fpush(c, MF64((uint32_t)(edx*8 + 0x208CBF0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FD8884;
    goto L_1FD886C;
L_1FD886C:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5u, &f);
L_1FD886F:
    if ((f.sf == f.of)) goto L_1FD888B;
    goto L_1FD8871;
L_1FD8871:
    edx = (uint32_t)(TL32((uint32_t)(edx*8 + 0x208CBF0u)));
    ecx = (uint32_t)(((uint8_t)ecx));
    (void)sub32(edx, TL32((uint32_t)(ecx*8 + 0x208D8E0u)), &f);
    if (!f.zf) goto L_1FD888B;
    goto L_1FD8884;
L_1FD8884:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD888B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD8890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD8890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, (uint32_t)0xC2u, &f);
    if ((f.sf == f.of)) goto L_1FD89F3;
    goto L_1FD88A3;
L_1FD88A3:
    (void)sub8(TL8((uint32_t)(esi + 0x208D81Au)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1FD89F3;
    goto L_1FD88B0;
L_1FD88B0:
    (void)sub8(TL8((uint32_t)(esi + 0x208D758u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1FD88D5;
    goto L_1FD88B9;
L_1FD88B9:
    eax = (uint32_t)(TL32((uint32_t)(esi*4 + 0x208D2CCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x205DCECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD88CFu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD88D5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD88DBu; SPILL(); f_1FD8840(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD89F3;
    goto L_1FD88E6;
L_1FD88E6:
    (void)sub32(TL32((uint32_t)(esi*4 + 0x208D2CCu)), eax, &f);
    if (f.zf) goto L_1FD89F3;
    goto L_1FD88F3;
L_1FD88F3:
    TS8((uint32_t)(esi + 0x208D81Au), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL16((uint32_t)(esi*2 + 0x208D5D4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_1FD8931;
    goto L_1FD890C;
L_1FD890C:
    edx = (uint32_t)(TL8((uint32_t)(esi*2 + 0x208D5D4u)));
    (void)sub32(TL32((uint32_t)(edx*8 + 0x208CBF0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD8931;
    goto L_1FD891E;
L_1FD891E:
    { uint32_t v_ = 0x2069C04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8929u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FD89DC;
L_1FD8931:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x208D758u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1FD8989;
    goto L_1FD893C;
L_1FD893C:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_1FD8956;
    goto L_1FD8942;
L_1FD8942:
    fpush(c, MF64((uint32_t)(esi*8 + 0x208CBF0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2069BFCu; esp -= 4; M32(esp) = v_; }
    goto L_1FD89D3;
L_1FD8956:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1FD8989;
    goto L_1FD895B;
L_1FD895B:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_1FD8984;
    goto L_1FD8961;
L_1FD8961:
    eax = (uint32_t)(TL8((uint32_t)(esi*2 + 0x208D5D4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(eax*8 + 0x208CBF0u)));
    ST(0) = MF64((uint32_t)(esi*8 + 0x208CBF0u)) / ST(0);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2069BFCu; esp -= 4; M32(esp) = v_; }
    goto L_1FD89D3;
L_1FD8984:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1FD89DC;
    goto L_1FD8989;
L_1FD8989:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_1FD89A7;
    goto L_1FD898F;
L_1FD898F:
    ecx = (uint32_t)(TL32((uint32_t)(esi*8 + 0x208CBF0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2069BF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD89A2u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1FD89DC;
L_1FD89A7:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1FD89DC;
    goto L_1FD89AC;
L_1FD89AC:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_1FD89DC;
    goto L_1FD89B2;
L_1FD89B2:
    fpush(c, (double)(int32_t)M32((uint32_t)(esi*8 + 0x208CBF0u)));
    edx = (uint32_t)(TL8((uint32_t)(esi*2 + 0x208D5D4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(edx*8 + 0x208CBF0u));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2069BF0u; esp -= 4; M32(esp) = v_; }
L_1FD89D3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD89D9u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD89DC:
    eax = (uint32_t)(TL32((uint32_t)(esi*4 + 0x208D2CCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2069BE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD89EFu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1FD89F3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD8A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD8A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xCu)));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(eax)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(ebp + 0x14u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(0) - ST(1); fpop(c);
    ST(0) = sqrt(ST(0));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD8A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD8A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x208D200u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x208D758u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1FD8A4A;
    goto L_1FD8A49;
L_1FD8A49:
    esi = (uint32_t)(inc32(esi, &f));
L_1FD8A4A:
    (void)sub32(esi, TL32((uint32_t)(0x208D928u)), &f);
    if ((f.sf == f.of)) goto L_1FD8A9D;
    goto L_1FD8A52;
L_1FD8A52:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1FD8A60;
L_1FD8A60:
    edi = (uint32_t)(TL8((uint32_t)(esi + 0x208D200u)));
    (void)sub8(TL8((uint32_t)(edi + 0x208D758u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1FD8AA8;
    goto L_1FD8A70;
L_1FD8A70:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8A76u; SPILL(); f_1FD8840(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD8A88;
    goto L_1FD8A7D;
L_1FD8A7D:
    (void)sub8(TL8((uint32_t)(edi + 0x208D81Au)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_1FD8A88;
    goto L_1FD8A85;
L_1FD8A85:
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1FD8A88:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(0x208D928u)), &f);
    if ((f.sf != f.of)) goto L_1FD8A60;
    goto L_1FD8A91;
L_1FD8A91:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD8A9D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD8AA8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD8AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD8AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8AD3u; SPILL(); f_1FD8A30(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD8B0C;
    goto L_1FD8ADD;
L_1FD8ADD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8AECu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(esi, edi, &f);
    if ((f.sf == f.of)) goto L_1FD8B0B;
    goto L_1FD8AF3;
L_1FD8AF3:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x208D200u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8B03u; SPILL(); f_1FD8890(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_1FD8AF3;
    goto L_1FD8B0B;
L_1FD8B0B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FD8B0C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD8B15;
    goto L_1FD8B13;
L_1FD8B13:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_1FD8B15:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD8B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD8B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FD8D6A;
    goto L_1FD8B32;
L_1FD8B32:
    eax = (uint32_t)(TL32((uint32_t)(0x208C414u)));
    (void)sub32(eax, TL32((uint32_t)(0x208CA08u)), &f);
    if (f.zf) goto L_1FD8B49;
    goto L_1FD8B3F;
L_1FD8B3F:
    fpush(c, 0.0);
    MF64((uint32_t)(0x208D088u)) = ST(0);
    goto L_1FD8B72;
L_1FD8B49:
    fpush(c, MF64((uint32_t)(0x208D090u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208D080u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208D088u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8B6Fu; SPILL(); f_1FD8A00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1FD8B72:
    ecx = (uint32_t)(TL32((uint32_t)(0x208D0A8u)));
    MF64((uint32_t)(0x208D090u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208CFC0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208CFB8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8B9Eu; SPILL(); f_1FD8A00(c); RELOAD();
    MF64((uint32_t)(0x208CFC0u)) = ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x208C628u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2081634u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x208C428u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x208C528u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2069F24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8BC7u; SPILL(); f_2036F4F(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x208C8D0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp + 0x30u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208C258u)));
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208C288u)));
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208C1E0u)));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208C848u)));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208C860u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208C868u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2069D98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8C18u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    (void)sub32(TL32((uint32_t)(0x208C408u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD8C3E;
    goto L_1FD8C24;
L_1FD8C24:
    fpush(c, MF64((uint32_t)(0x208C8B8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2069D68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8C3Bu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD8C3E:
    fpush(c, MF64((uint32_t)(0x208C200u)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD8C64;
    goto L_1FD8C4E;
L_1FD8C4E:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2069D40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8C5Fu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1FD8C66;
L_1FD8C64:
    ST(0) = ST(0); fpop(c);
L_1FD8C66:
    (void)sub32(TL32((uint32_t)(0x208C2A8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD8C89;
    goto L_1FD8C6F;
L_1FD8C6F:
    fpush(c, MF64((uint32_t)(0x208C270u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2069D1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8C86u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD8C89:
    fpush(c, MF64((uint32_t)(0x208C208u)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD8CAF;
    goto L_1FD8C99;
L_1FD8C99:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2069CF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8CAAu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1FD8CB1;
L_1FD8CAF:
    ST(0) = ST(0); fpop(c);
L_1FD8CB1:
    (void)sub32(TL32((uint32_t)(0x208C2A4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD8CD4;
    goto L_1FD8CBA;
L_1FD8CBA:
    fpush(c, MF64((uint32_t)(0x208C278u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2069CC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8CD1u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD8CD4:
    fpush(c, MF64((uint32_t)(0x208C890u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2061EB8u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208C8C0u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2069C18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8D00u; SPILL(); f_2036F4F(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub32(TL32((uint32_t)(0x208C40Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD8D35;
    goto L_1FD8D0D;
L_1FD8D0D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FD8D10:
    eax = (uint32_t)(TL32((uint32_t)(0x208C8B4u)));
    fpush(c, MF64((uint32_t)(eax + edi*8)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2069C10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8D29u; SPILL(); f_2036F4F(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(edi, TL32((uint32_t)(0x208C40Cu)), &f);
    if ((f.sf != f.of)) goto L_1FD8D10;
    goto L_1FD8D35;
L_1FD8D35:
    { uint32_t v_ = 0x20677A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8D40u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(0x208D928u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD8D6A;
    goto L_1FD8D51;
L_1FD8D51:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8D5Cu; SPILL(); f_1FD8AC0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(0x208D928u)), &f);
    if ((f.sf != f.of)) goto L_1FD8D51;
    goto L_1FD8D6A;
L_1FD8D6A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD8D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD8D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8D79u; SPILL(); f_1FD82C0(c); RELOAD();
    esp -= 4; M32(esp) = 0x1FD8D7Eu; SPILL(); f_1FD82E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8D8Bu; SPILL(); f_1FD8B20(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8D91u; SPILL(); f_1FD2A10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD8DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD8DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    fpush(c, 0.0);
    eax = (uint32_t)(TL32((uint32_t)(0x208C368u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x208CB08u), (uint32_t)(eax));
    TS32((uint32_t)(0x208C368u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1FD8E4C;
    goto L_1FD8DCB;
L_1FD8DCB:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8DD4u; SPILL(); f_2037DCD(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8DDDu; SPILL(); f_20372E3(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA30u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208CA08u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA04u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x208CD10u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(0x208CD18u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(0x208D170u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(0x208CA20u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    if (!f.sf) goto L_1FD8E29;
    goto L_1FD8E23;
L_1FD8E23:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x2050C48u));
L_1FD8E29:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A0B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8E44u; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD8E4C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8E53u; SPILL(); f_1FCA3A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(0x208C3C8u)), ebx, &f);
    if (!f.zf) goto L_1FD8E72;
    goto L_1FD8E63;
L_1FD8E63:
    eax = (uint32_t)(TL32((uint32_t)(0x208C3C0u)));
    TS32((uint32_t)(0x208C238u), (uint32_t)(eax));
    TS32((uint32_t)(0x208CB68u), (uint32_t)(eax));
L_1FD8E72:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C38Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD8F5D;
    goto L_1FD8E81;
L_1FD8E81:
    eax = (uint32_t)(TL32((uint32_t)(0x208CA14u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208CB00u)));
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_1FD8F5D;
    goto L_1FD8E97;
L_1FD8E97:
    TS32((uint32_t)(0x208CB00u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8EA5u; SPILL(); f_2037DCD(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8EAEu; SPILL(); f_20372E3(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(0x208CA20u)), &f));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.sf) goto L_1FD8EC9;
    goto L_1FD8EC3;
L_1FD8EC3:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x2050C48u));
L_1FD8EC9:
    esi = (uint32_t)(TL32((uint32_t)(0x208CD10u)));
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(0x208CD18u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(0x208D170u)), &f));
    TS32((uint32_t)(0x208CD88u), (uint32_t)(inc32(TL32((uint32_t)(0x208CD88u)), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8EF5u; SPILL(); f_1FD41D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FD8F01;
    goto L_1FD8EFC;
L_1FD8EFC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    goto L_1FD8F04;
L_1FD8F01:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_1FD8F04:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208CA1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA0Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x208CA08u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208CA04u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(dec32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2069FD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8F55u; SPILL(); f_2009BE0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    goto L_1FD8FDC;
L_1FD8F5D:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_1FD8FDC;
    goto L_1FD8F66;
L_1FD8F66:
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(0x208CA20u)), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    if (!f.sf) goto L_1FD8F7F;
    goto L_1FD8F79;
L_1FD8F79:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x2050C48u));
L_1FD8F7F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8F90u; SPILL(); f_1FD41D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FD8F9C;
    goto L_1FD8F97;
L_1FD8F97:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    goto L_1FD8F9F;
L_1FD8F9C:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_1FD8F9F:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA30u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(0x208CA0Cu)));
    eax = (uint32_t)(TL32((uint32_t)(0x208CA04u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA1Cu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    edx = (uint32_t)(inc32(edx, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2069F60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD8FD9u; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
L_1FD8FDC:
    edx = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(TL32((uint32_t)(0x208CAA0u)), edx, &f);
    if ((f.cf || f.zf)) goto L_1FD9016;
    goto L_1FD8FE9;
L_1FD8FE9:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    TS32((uint32_t)(0x208CAA0u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD9016;
    goto L_1FD8FFC;
L_1FD8FFC:
    esp = (uint32_t)((uint32_t)(esp));
L_1FD9000:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD9016;
    goto L_1FD9007;
L_1FD9007:
    esi = (uint32_t)(TL32((uint32_t)(0x208CAA0u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    eax = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD9000;
    goto L_1FD9016;
L_1FD9016:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(0x208CAA4u)), edx, &f);
    if ((f.cf || f.zf)) goto L_1FD9047;
    goto L_1FD901F;
L_1FD901F:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9F8u)));
    TS32((uint32_t)(0x208CAA4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD9047;
    goto L_1FD9032;
L_1FD9032:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD9047;
    goto L_1FD9038;
L_1FD9038:
    edx = (uint32_t)(TL32((uint32_t)(0x208CAA4u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD9032;
    goto L_1FD9047;
L_1FD9047:
    eax = (uint32_t)(TL32((uint32_t)(0x208CB08u)));
    TS32((uint32_t)(0x208CA30u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(0x208C368u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD9060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD9060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20630E8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9079u; SPILL(); f_1FD2CB0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9086u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD9090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD9090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x208C9D8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(esi, TL32((uint32_t)(0x208C9D4u)), &f);
    if (f.zf) goto L_1FD919A;
    goto L_1FD90AB;
L_1FD90AB:
    goto L_1FD90B0;
L_1FD90B0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    edi = (uint32_t)((uint32_t)(esi + 0x40u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1FD90C7;
    goto L_1FD90BA;
L_1FD90BA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(0x208C9D8u), (uint32_t)(eax));
    goto L_1FD9188;
L_1FD90C7:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4 + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD90D6;
    goto L_1FD90D3;
L_1FD90D3:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1FD90D8;
L_1FD90D6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
L_1FD90D8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD90F2;
    goto L_1FD90DC;
L_1FD90DC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD90E2u; SPILL(); f_1FC8DA0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x208C9D8u), (uint32_t)(eax));
    goto L_1FD9188;
L_1FD90F2:
    (void)sub32(TL32((uint32_t)(0x208C8B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD9131;
    goto L_1FD90FB;
L_1FD90FB:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x20000u), &f);
    if (f.zf) goto L_1FD910D;
    goto L_1FD9104;
L_1FD9104:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD910Au; SPILL(); f_1FCBA90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FD910D:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9115u; SPILL(); f_1FC8EC0(c); RELOAD();
    fpush(c, MF64((uint32_t)(esi)));
    fpush(c, MF64((uint32_t)(0x208C1E0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD9131;
    goto L_1FD9126;
L_1FD9126:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(0x208C9D8u), (uint32_t)(edx));
    goto L_1FD9188;
L_1FD9131:
    (void)sub32(TL32((uint32_t)(0x208C388u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD91A3;
    goto L_1FD913A;
L_1FD913A:
    (void)sub32(TL32((uint32_t)(0x208C3E4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD928C;
    goto L_1FD9147;
L_1FD9147:
    edx = (uint32_t)(TL32((uint32_t)(0x208C9D4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    edi = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD915Cu; SPILL(); f_1FC8B90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD92D1;
    goto L_1FD9167;
L_1FD9167:
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (f.zf) goto L_1FD9174;
    goto L_1FD916B;
L_1FD916B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9171u; SPILL(); f_1FC8DA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FD9174:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD917Au; SPILL(); f_1FCA410(c); RELOAD();
    { uint32_t v_ = 0x208C9D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9185u; SPILL(); f_1FCC510(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD9188:
    esi = (uint32_t)(TL32((uint32_t)(0x208C9D8u)));
    (void)sub32(esi, TL32((uint32_t)(0x208C9D4u)), &f);
    if (!f.zf) goto L_1FD90B0;
    goto L_1FD919A;
L_1FD919A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD91A3:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x208C8B0u)), edi, &f);
    if (f.zf) goto L_1FD91DE;
    goto L_1FD91AD;
L_1FD91AD:
    esi = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FD91DE;
    goto L_1FD91B7;
L_1FD91B7:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD91DE;
    goto L_1FD91BD;
L_1FD91BD:
    (void)sub32(esi, TL32((uint32_t)(0x208C9D8u)), &f);
    if (f.zf) goto L_1FD91DE;
    goto L_1FD91C5;
L_1FD91C5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD91D7;
    goto L_1FD91CC;
L_1FD91CC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD91D2u; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
L_1FD91D7:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FD91B7;
    goto L_1FD91DE;
L_1FD91DE:
    esp -= 4; M32(esp) = 0x1FD91E3u; SPILL(); f_1FC5000(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(0x208CA0Cu)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ST(0) = ST(0) * MF64((uint32_t)(0x2062300u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(1) = ST(1) * ST(0); fpop(c);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FD920Cu; SPILL(); f_20361D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x1FD9214u; SPILL(); f_2037CF0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x208C9D8u)));
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FD925D;
    goto L_1FD9220;
L_1FD9220:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD925D;
    goto L_1FD9226;
L_1FD9226:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1FD9256;
    goto L_1FD9230;
L_1FD9230:
    eax = (uint32_t)(edx);
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ebx*4 + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD923F;
    goto L_1FD923C;
L_1FD923C:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1FD9241;
L_1FD923F:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
L_1FD9241:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD9250;
    goto L_1FD9245;
L_1FD9245:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD924Bu; SPILL(); f_1FC8DA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1FD9256;
L_1FD9250:
    (void)sub32(eax, edi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FD92B8;
    goto L_1FD9254;
L_1FD9254:
    edi = (uint32_t)(sub32(edi, eax, &f));
L_1FD9256:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FD9220;
    goto L_1FD925D;
L_1FD925D:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA0Cu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A150u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9279u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9284u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    goto L_1FD9188;
L_1FD928C:
    (void)sub32(TL32((uint32_t)(0x208C2A0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD92A0;
    goto L_1FD9295;
L_1FD9295:
    esp -= 4; M32(esp) = 0x1FD929Au; SPILL(); f_1FCE050(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x208C9D8u)));
L_1FD92A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD92AEu; SPILL(); f_1FC8B90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD92B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD92C7u; SPILL(); f_1FC9390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD92D1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD92E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD92E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(0x208CAACu), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FD9390;
    goto L_1FD9309;
L_1FD9309:
    (void)sub32(TL32((uint32_t)(0x208CA64u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1FD932B;
    goto L_1FD9316;
L_1FD9316:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9326u; SPILL(); f_1FD4A10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_1FD9345;
L_1FD932B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9342u; SPILL(); f_1FD4410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_1FD9345:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(0x208D178u), (uint32_t)(add32(TL32((uint32_t)(0x208D178u)), edi, &f)));
    TS32((uint32_t)(0x208D058u), (uint32_t)(add32(TL32((uint32_t)(0x208D058u)), ecx, &f)));
    (void)sub32(TL32((uint32_t)(0x208C244u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(eax);
    if (!f.zf) goto L_1FD939A;
    goto L_1FD935F;
L_1FD935F:
    (void)sub32(TL32((uint32_t)(0x208C408u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD9388;
    goto L_1FD9368;
L_1FD9368:
    fpush(c, MF64((uint32_t)(0x208C8B8u)));
L_1FD936E:
    ST(0) = -ST(0);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD939D;
    goto L_1FD9379;
L_1FD9379:
    TS32((uint32_t)(0x208CCE8u), (uint32_t)(add32(TL32((uint32_t)(0x208CCE8u)), edi, &f)));
L_1FD937F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD9388:
    fpush(c, MF64((uint32_t)(0x208C258u)));
    goto L_1FD936E;
L_1FD9390:
    fpush(c, MF64((uint32_t)(eax)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
    goto L_1FD939D;
L_1FD939A:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1FD939D:
    edx = (uint32_t)(TL32((uint32_t)(0x208C240u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(0x208C408u)), &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(0x208C244u)), &f));
    if (f.zf) goto L_1FD9407;
    goto L_1FD93B1;
L_1FD93B1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    ST(0) = ST(0); fpop(c);
    edi = (uint32_t)((uint32_t)(esi + 0x44u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD93BFu; SPILL(); f_1FC8EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD93F2;
    goto L_1FD93C6;
L_1FD93C6:
    TS32((uint32_t)(0x208CC88u), (uint32_t)(inc32(TL32((uint32_t)(0x208CC88u)), &f)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD93D7u; SPILL(); f_1FD41D0(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FD93F2;
    goto L_1FD93E6;
L_1FD93E6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD93EDu; SPILL(); f_1FC9880(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FD9461;
L_1FD93F2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD93F9u; SPILL(); f_1FC9780(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x208CA48u)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FD940F;
L_1FD9407:
    fpush(c, MF64((uint32_t)(0x208CA48u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1FD940F:
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD9464;
    goto L_1FD9415;
L_1FD9415:
    MF64((uint32_t)(0x208CA48u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x208C3D0u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD9464;
    goto L_1FD9429;
L_1FD9429:
    eax = (uint32_t)(TL32((uint32_t)(0x208CA30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD943Fu; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A218u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD944Du; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20681C4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD945Eu; SPILL(); f_1FD2CB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
L_1FD9461:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1FD9464:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FD937F;
    goto L_1FD9471;
L_1FD9471:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9481u; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x206A1C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9495u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD94A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD94A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x208CA24u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD94FD;
    goto L_1FD94AC;
L_1FD94AC:
    (void)sub32(TL32((uint32_t)(0x208C2A8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD94FD;
    goto L_1FD94B5;
L_1FD94B5:
    (void)sub32(TL32((uint32_t)(0x208C260u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD94FD;
    goto L_1FD94BE;
L_1FD94BE:
    fpush(c, MF64((uint32_t)(0x208CA38u)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD94FD;
    goto L_1FD94D0;
L_1FD94D0:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD94F1;
    goto L_1FD94D9;
L_1FD94D9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A26Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD94EEu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD94F1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x208C94Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD94FDu; SPILL(); f_2038A60(c); RELOAD();
L_1FD94FD:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD9500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD9500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FD9C0B;
    goto L_1FD9519;
L_1FD9519:
    eax = (uint32_t)(TL32((uint32_t)(0x208CABCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9526u; SPILL(); f_1FC9070(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208CAC0u)));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x208C414u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD953Au; SPILL(); f_1FC9070(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA08u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C224u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FD9551u; SPILL(); f_1FCA3A0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FD9581;
    goto L_1FD9561;
L_1FD9561:
    (void)sub32(TL32((uint32_t)(edi + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD9581;
    goto L_1FD9567;
L_1FD9567:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD957A;
    goto L_1FD956E;
L_1FD956E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9574u; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f));
L_1FD957A:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1FD9561;
    goto L_1FD9581;
L_1FD9581:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C3B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208C3B4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1FD95A5;
    goto L_1FD9594;
L_1FD9594:
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1FD95A5;
    goto L_1FD959B;
L_1FD959B:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1FD95A5;
    goto L_1FD95A4;
L_1FD95A4:
    ebx = (uint32_t)(dec32(ebx, &f));
L_1FD95A5:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1FD95AD;
    goto L_1FD95A9;
L_1FD95A9:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1FD95BB;
    goto L_1FD95AD;
L_1FD95AD:
    { uint32_t v_ = 0x206A91Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD95B8u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FD95BB:
    (void)sub32(TL32((uint32_t)(0x208C3E8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD9670;
    goto L_1FD95C8;
L_1FD95C8:
    (void)sub32(TL32((uint32_t)(0x208C3DCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD95DF;
    goto L_1FD95D1;
L_1FD95D1:
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A8D0u; esp -= 4; M32(esp) = v_; }
    goto L_1FD95EC;
L_1FD95DF:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A890u; esp -= 4; M32(esp) = v_; }
L_1FD95EC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD95F2u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(0x208C1E8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x206A87Cu);
    if (!f.zf) goto L_1FD9608;
    goto L_1FD9603;
L_1FD9603:
    eax = (uint32_t)((uint32_t)0x2054DF1u);
L_1FD9608:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A858u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9618u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD962A;
    goto L_1FD9622;
L_1FD9622:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A830u; esp -= 4; M32(esp) = v_; }
    goto L_1FD9636;
L_1FD962A:
    (void)sub32(ebx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD963F;
    goto L_1FD962E;
L_1FD962E:
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A800u; esp -= 4; M32(esp) = v_; }
L_1FD9636:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD963Cu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD963F:
    edx = (uint32_t)(TL32((uint32_t)(0x208CA10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A7DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9651u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208CA04u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x208C9E4u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A7BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9668u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    goto L_1FD9853;
L_1FD9670:
    (void)sub32(TL32((uint32_t)(0x208C210u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD9726;
    goto L_1FD967D;
L_1FD967D:
    (void)sub32(TL32((uint32_t)(0x208C3DCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD9695;
    goto L_1FD9686;
L_1FD9686:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A768u; esp -= 4; M32(esp) = v_; }
    goto L_1FD96A2;
L_1FD9695:
    edx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A720u; esp -= 4; M32(esp) = v_; }
L_1FD96A2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD96A8u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(0x208C1E8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x206A87Cu);
    if (!f.zf) goto L_1FD96BE;
    goto L_1FD96B9;
L_1FD96B9:
    eax = (uint32_t)((uint32_t)0x2054DF1u);
L_1FD96BE:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A700u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD96CEu; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD96E0;
    goto L_1FD96D8;
L_1FD96D8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A830u; esp -= 4; M32(esp) = v_; }
    goto L_1FD96EC;
L_1FD96E0:
    (void)sub32(ebx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FD96F5;
    goto L_1FD96E4;
L_1FD96E4:
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A800u; esp -= 4; M32(esp) = v_; }
L_1FD96EC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD96F2u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD96F5:
    eax = (uint32_t)(TL32((uint32_t)(0x208CA10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A6DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9706u; SPILL(); f_2036F4F(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA04u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x208C9E4u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A7BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD971Eu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    goto L_1FD9853;
L_1FD9726:
    (void)sub32(TL32((uint32_t)(0x208C234u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1FD97C7;
    goto L_1FD973B;
L_1FD973B:
    { uint32_t v_ = 0x206A698u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9746u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A668u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9755u; SPILL(); f_2036F4F(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD9794;
    goto L_1FD975F;
L_1FD975F:
    (void)sub32(TL32((uint32_t)(0x208C244u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD977F;
    goto L_1FD9768;
L_1FD9768:
    (void)sub32(TL32((uint32_t)(0x208C240u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD9778;
    goto L_1FD9771;
L_1FD9771:
    eax = (uint32_t)((uint32_t)0x206A650u);
    goto L_1FD9784;
L_1FD9778:
    eax = (uint32_t)((uint32_t)0x206A644u);
    goto L_1FD9784;
L_1FD977F:
    eax = (uint32_t)((uint32_t)0x206A63Cu);
L_1FD9784:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A61Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9791u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD9794:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA04u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x208C9E4u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A5F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD97ACu; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208CA10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD9853;
    goto L_1FD97BC;
L_1FD97BC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A5CCu; esp -= 4; M32(esp) = v_; }
    goto L_1FD984A;
L_1FD97C7:
    { uint32_t v_ = 0x206A5A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD97D2u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A588u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD97E1u; SPILL(); f_2036F4F(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FD9820;
    goto L_1FD97EB;
L_1FD97EB:
    (void)sub32(TL32((uint32_t)(0x208C244u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD980B;
    goto L_1FD97F4;
L_1FD97F4:
    (void)sub32(TL32((uint32_t)(0x208C240u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD9804;
    goto L_1FD97FD;
L_1FD97FD:
    eax = (uint32_t)((uint32_t)0x206A570u);
    goto L_1FD9810;
L_1FD9804:
    eax = (uint32_t)((uint32_t)0x206A564u);
    goto L_1FD9810;
L_1FD980B:
    eax = (uint32_t)((uint32_t)0x206A558u);
L_1FD9810:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A53Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD981Du; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD9820:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA04u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x208C9E4u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A524u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9838u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208CA10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD9853;
    goto L_1FD9844;
L_1FD9844:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A504u; esp -= 4; M32(esp) = v_; }
L_1FD984A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9850u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FD9853:
    { uint32_t v_ = 0x208C428u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x208C528u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A4E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9868u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208C398u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_1FD988A;
    goto L_1FD9879;
L_1FD9879:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A4E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9885u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1FD9898;
L_1FD988A:
    { uint32_t v_ = 0x20677A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9895u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FD9898:
    edx = (uint32_t)(TL32((uint32_t)(0x208D0A8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A4BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD98AAu; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208D150u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A494u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD98BBu; SPILL(); f_2036F4F(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208D058u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x208D040u)), &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x208D070u)), &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x208D068u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A468u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD98DFu; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208CD10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x208CD18u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x208D170u)), &f));
    if (f.zf) goto L_1FD992D;
    goto L_1FD98F5;
L_1FD98F5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A448u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9901u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208CDA8u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x208CD70u)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x208CD78u)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x208CC78u)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x208CC70u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A41Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD992Au; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1FD992D:
    (void)sub32(TL32((uint32_t)(0x208C388u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD996F;
    goto L_1FD9936;
L_1FD9936:
    (void)sub32(TL32((uint32_t)(0x208CA8Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD996F;
    goto L_1FD993F;
L_1FD993F:
    edx = (uint32_t)(TL32((uint32_t)(0x208CA20u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(0x208CA20u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_1FD9955;
    goto L_1FD994F;
L_1FD994F:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x2050C48u));
L_1FD9955:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(0x208CD00u)) = ST(0);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206A3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD996Cu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD996F:
    (void)sub32(TL32((uint32_t)(0x208C394u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD99B2;
    goto L_1FD9978;
L_1FD9978:
    (void)sub32(TL32((uint32_t)(0x208C2A8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD99F4;
    goto L_1FD9981;
L_1FD9981:
    (void)sub32(TL32((uint32_t)(0x208C260u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FD99F4;
    goto L_1FD998A;
L_1FD998A:
    fpush(c, (double)(int32_t)M32((uint32_t)(0x208D0D8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(0x206A3E0u));
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(0x208CA28u));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206A3ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD99ADu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1FD99F4;
L_1FD99B2:
    fpush(c, MF64((uint32_t)(0x208CA38u)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD99F2;
    goto L_1FD99C2;
L_1FD99C2:
    eax = (uint32_t)(TL32((uint32_t)(0x208D0D8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FD99E2;
    goto L_1FD99D1;
L_1FD99D1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A37Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD99DDu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_1FD99F4;
L_1FD99E2:
    { uint32_t v_ = 0x206A360u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD99EDu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1FD99F4;
L_1FD99F2:
    ST(0) = ST(0); fpop(c);
L_1FD99F4:
    fpush(c, MF64((uint32_t)(0x208CA90u)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FD9A34;
    goto L_1FD9A0A;
L_1FD9A0A:
    (void)sub32(TL32((uint32_t)(0x208D170u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x206A354u);
    if (!f.zf) goto L_1FD9A1D;
    goto L_1FD9A18;
L_1FD9A18:
    eax = (uint32_t)((uint32_t)0x206A34Cu);
L_1FD9A1D:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A330u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9A2Fu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_1FD9A36;
L_1FD9A34:
    ST(0) = ST(0); fpop(c);
L_1FD9A36:
    fpush(c, MF64((uint32_t)(0x208CA98u)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FD9A76;
    goto L_1FD9A4C;
L_1FD9A4C:
    (void)sub32(TL32((uint32_t)(0x208D170u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x206A354u);
    if (!f.zf) goto L_1FD9A5F;
    goto L_1FD9A5A;
L_1FD9A5A:
    eax = (uint32_t)((uint32_t)0x206A34Cu);
L_1FD9A5F:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A314u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9A71u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_1FD9A78;
L_1FD9A76:
    ST(0) = ST(0); fpop(c);
L_1FD9A78:
    (void)sub32(TL32((uint32_t)(0x208C268u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FD9BFD;
    goto L_1FD9A85;
L_1FD9A85:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9A94u; SPILL(); f_1FC4C80(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x208C860u)));
    ST(0) = ST(0) + ST(0);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD9B3D;
    goto L_1FD9AAC;
L_1FD9AAC:
    (void)sub32(TL32((uint32_t)(0x208CA8Cu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x2054DF1u);
    if (!f.zf) goto L_1FD9ABF;
    goto L_1FD9ABA;
L_1FD9ABA:
    eax = (uint32_t)((uint32_t)0x206A30Cu);
L_1FD9ABF:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A2D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9AD1u; SPILL(); f_2036F4F(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x208C8C0u)));
    fpush(c, MF64((uint32_t)(0x208C860u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ST(0) = ST(0) + ST(1);
    ST(0) = MF64((uint32_t)(ebp + 0xFFFFFFF0u)) / ST(0);
    fpush(c, MF64((uint32_t)(0x2060B30u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD9B29;
    goto L_1FD9AF3;
L_1FD9AF3:
    fpush(c, MF64((uint32_t)(0x208C1E0u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD9B2B;
    goto L_1FD9B01;
L_1FD9B01:
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    fpush(c, MF64((uint32_t)(0x208CA38u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD9B2B;
    goto L_1FD9B13;
L_1FD9B13:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206A2CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9B24u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1FD9B3F;
L_1FD9B29:
    ST(0) = ST(0); fpop(c);
L_1FD9B2B:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9B38u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FD9B3F;
L_1FD9B3D:
    ST(0) = ST(0); fpop(c);
L_1FD9B3F:
    fpush(c, MF64((uint32_t)(0x208C860u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x20657F8u));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD9BFB;
    goto L_1FD9B58;
L_1FD9B58:
    (void)sub32(TL32((uint32_t)(0x208CA8Cu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x2054DF1u);
    if (!f.zf) goto L_1FD9B6B;
    goto L_1FD9B66;
L_1FD9B66:
    eax = (uint32_t)((uint32_t)0x206A30Cu);
L_1FD9B6B:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A298u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9B7Du; SPILL(); f_2036F4F(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x208C8C0u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x208C860u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ST(0) = MF64((uint32_t)(ebp + 0xFFFFFFE8u)) / ST(0);
    ST(0) = -ST(0);
    fpush(c, MF64((uint32_t)(0x2060B30u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD9BD8;
    goto L_1FD9B9F;
L_1FD9B9F:
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    fpush(c, MF64((uint32_t)(0x208CA38u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD9BD8;
    goto L_1FD9BB1;
L_1FD9BB1:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206A2CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9BC2u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9BD0u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD9BD8:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9BE5u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9BF3u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FD9BFB:
    ST(0) = ST(0); fpop(c);
L_1FD9BFD:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9C08u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FD9C0B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD9C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD9C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_1FD9C52;
    goto L_1FD9C2D;
L_1FD9C2D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9C3Au; SPILL(); f_1FCA3A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206AA98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9C4Fu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FD9C52:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    TS32((uint32_t)(0x208D198u), (uint32_t)(inc32(TL32((uint32_t)(0x208D198u)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9C68u; SPILL(); f_1FCA410(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9C6Eu; SPILL(); f_1FC9A20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x208C9E4u), (uint32_t)((uint32_t)0x1u));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_1FD9C86;
    goto L_1FD9C84;
L_1FD9C84:
    TS32((uint32_t)(ebx), (uint32_t)(inc32(TL32((uint32_t)(ebx)), &f)));
L_1FD9C86:
    TS32((uint32_t)(0x208C9E0u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) | (uint32_t)0x400u), &f)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FD9CB0;
    goto L_1FD9C9F;
L_1FD9C9F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206AA90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9CADu; SPILL(); f_1FD2CB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1FD9CB0:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9E0u)));
    TS32((uint32_t)(0x208CAA0u), (uint32_t)(inc32(TL32((uint32_t)(0x208CAA0u)), &f)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FD9EBF;
    goto L_1FD9CC6;
L_1FD9CC6:
    goto L_1FD9CD0;
L_1FD9CD0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x50u)) & (uint32_t)0x400u), &f);
    if (f.zf) goto L_1FD9EB7;
    goto L_1FD9CE0;
L_1FD9CE0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    edx = (uint32_t)(TL32((uint32_t)(0x208CAA0u)));
    TS32((uint32_t)(ecx + 0x48u), (uint32_t)(edx));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FD9EA9;
    goto L_1FD9CF4;
L_1FD9CF4:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1FD9EA9;
    goto L_1FD9D02;
L_1FD9D02:
    eax = (uint32_t)(TL32((uint32_t)(0x208CAA0u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), eax, &f);
    if (f.zf) goto L_1FD9E9C;
    goto L_1FD9D13;
L_1FD9D13:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    TS32((uint32_t)(0x208D040u), (uint32_t)(inc32(TL32((uint32_t)(0x208D040u)), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9D2Au; SPILL(); f_1FD41D0(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x208C288u)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD9D8C;
    goto L_1FD9D3C;
L_1FD9D3C:
    TS32((uint32_t)(0x208D198u), (uint32_t)(inc32(TL32((uint32_t)(0x208D198u)), &f)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9D4Au; SPILL(); f_1FCA410(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9D50u; SPILL(); f_1FC9A20(c); RELOAD();
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) | (uint32_t)0x400u), &f)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
    TS32((uint32_t)(0x208C9E4u), (uint32_t)(inc32(TL32((uint32_t)(0x208C9E4u)), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_1FD9D71;
    goto L_1FD9D6C;
L_1FD9D6C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)(inc32(TL32((uint32_t)(eax)), &f)));
L_1FD9D71:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FD9E9C;
    goto L_1FD9D7E;
L_1FD9D7E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206AA90u; esp -= 4; M32(esp) = v_; }
    goto L_1FD9E94;
L_1FD9D8C:
    fpush(c, MF64((uint32_t)(0x208C258u)));
    ST(0) = -ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD9E5B;
    goto L_1FD9DA0;
L_1FD9DA0:
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) | (uint32_t)0x800000u), &f)));
    TS32((uint32_t)(0x208CCE0u), (uint32_t)(inc32(TL32((uint32_t)(0x208CCE0u)), &f)));
    { uint32_t v_ = 0x206AA7Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9DB7u; SPILL(); f_1FD94A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x208C268u)), edi, &f);
    if (f.zf) goto L_1FD9E06;
    goto L_1FD9DC5;
L_1FD9DC5:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD9E49;
    goto L_1FD9DD0;
L_1FD9DD0:
    fpush(c, MF64((uint32_t)(0x208CA48u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD9DE4;
    goto L_1FD9DDE;
L_1FD9DDE:
    MF64((uint32_t)(0x208CA48u)) = ST(0);
L_1FD9DE4:
    fpush(c, MF64((uint32_t)(0x208CA50u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD9DF8;
    goto L_1FD9DF2;
L_1FD9DF2:
    MF64((uint32_t)(0x208CA50u)) = ST(0);
L_1FD9DF8:
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FD9E09;
    goto L_1FD9E03;
L_1FD9E03:
    MF64((uint32_t)(esi + 0x8u)) = ST(0); fpop(c);
L_1FD9E06:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1FD9E09:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1FD9E64;
    goto L_1FD9E12;
L_1FD9E12:
    fpush(c, MF64((uint32_t)(0x208C288u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9E2Fu; SPILL(); f_1FCA3A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206AA20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9E44u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    goto L_1FD9E66;
L_1FD9E49:
    fpush(c, MF64((uint32_t)(0x208CA58u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FD9E09;
    goto L_1FD9E53;
L_1FD9E53:
    MF64((uint32_t)(0x208CA58u)) = ST(0);
    goto L_1FD9E09;
L_1FD9E5B:
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0xFF7FFFFFu), &f)));
    goto L_1FD9E66;
L_1FD9E64:
    ST(0) = ST(0); fpop(c);
L_1FD9E66:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x208D168u), (uint32_t)(add32(TL32((uint32_t)(0x208D168u)), ecx, &f)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_1FD9E82;
    goto L_1FD9E7D;
L_1FD9E7D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), ecx, &f)));
L_1FD9E82:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FD9E9C;
    goto L_1FD9E8B;
L_1FD9E8B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206AA18u; esp -= 4; M32(esp) = v_; }
L_1FD9E94:
    esp -= 4; M32(esp) = 0x1FD9E99u; SPILL(); f_1FD2CB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1FD9E9C:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1FD9D02;
    goto L_1FD9EA6;
L_1FD9EA6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1FD9EA9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1FD9CD0;
    goto L_1FD9EB7;
L_1FD9EB7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edi, &f);
    if (!f.zf) goto L_1FD9EFE;
    goto L_1FD9EBF;
L_1FD9EBF:
    { uint32_t v_ = 0x206AA08u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9EC9u; SPILL(); f_1FD94A0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9ED2u; SPILL(); f_1FCA3A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x206A9B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9EE3u; SPILL(); f_2036F4F(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9EF2u; SPILL(); f_1FD2E20(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9EFBu; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
L_1FD9EFE:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_1FD9F33;
    goto L_1FD9F07;
L_1FD9F07:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9E4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206A960u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9F30u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1FD9F33:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if ((f.sf != f.of)) goto L_1FD9F4D;
    goto L_1FD9F3F;
L_1FD9F3F:
    (void)sub32(TL32((uint32_t)(0x208CA04u)), (uint32_t)0x32u, &f);
    if ((f.sf == f.of)) goto L_1FD9F4D;
    goto L_1FD9F48;
L_1FD9F48:
    esp -= 4; M32(esp) = 0x1FD9F4Du; SPILL(); f_1FCC710(c); RELOAD();
L_1FD9F4D:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FD9F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FD9F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(0x208CA64u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1FD9F95;
    goto L_1FD9F75;
L_1FD9F75:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9F8Bu; SPILL(); f_1FD4A10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esi = (uint32_t)((uint32_t)0x1u);
    goto L_1FD9FBD;
L_1FD9F95:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x208C1F0u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FD9FBAu; SPILL(); f_1FD4410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_1FD9FBD:
    TS32((uint32_t)(0x208D180u), (uint32_t)(add32(TL32((uint32_t)(0x208D180u)), esi, &f)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(0x208D068u), (uint32_t)(add32(TL32((uint32_t)(0x208D068u)), eax, &f)));
    (void)sub32(TL32((uint32_t)(0x208C8B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDA02F;
    goto L_1FD9FD7;
L_1FD9FD7:
    (void)sub32(TL32((uint32_t)(0x208C210u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDA006;
    goto L_1FD9FE0;
L_1FD9FE0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDA006;
    goto L_1FD9FE6;
L_1FD9FE6:
    fpush(c, MF64((uint32_t)(0x208C258u)));
    ST(0) = -ST(0);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if (f.cf) goto L_1FDA009;
    goto L_1FD9FF7;
L_1FD9FF7:
    { uint32_t v_ = 0x206AB6Cu; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FDA003u; SPILL(); f_1FD94A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FDA006:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1FDA009:
    (void)sub32(TL32((uint32_t)(0x208C408u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDA027;
    goto L_1FDA012;
L_1FDA012:
    fpush(c, MF64((uint32_t)(0x208C8B8u)));
L_1FDA018:
    ST(0) = -ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if (f.cf) goto L_1FDA032;
    goto L_1FDA022;
L_1FDA022:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    goto L_1FDA03C;
L_1FDA027:
    fpush(c, MF64((uint32_t)(0x208C258u)));
    goto L_1FDA018;
L_1FDA02F:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1FDA032:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDA0D6;
    goto L_1FDA03C;
L_1FDA03C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ST(0) = ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(edi + 0x40u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDA073;
    goto L_1FDA048;
L_1FDA048:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA04Eu; SPILL(); f_1FC8EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDA073;
    goto L_1FDA055;
L_1FDA055:
    fpush(c, MF64((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDA069;
    goto L_1FDA062;
L_1FDA062:
    esp -= 4; M32(esp) = 0x1FDA067u; SPILL(); f_1FC9780(c); RELOAD();
    goto L_1FDA092;
L_1FDA069:
    esp -= 4; M32(esp) = 0x1FDA06Eu; SPILL(); f_1FC9880(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FDA09A;
L_1FDA073:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA07Au; SPILL(); f_1FC9780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x50u)) & (uint32_t)0x200u), &f);
    if (!f.zf) goto L_1FDA095;
    goto L_1FDA086;
L_1FDA086:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA08Cu; SPILL(); f_1FCA410(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA092u; SPILL(); f_1FC9A20(c); RELOAD();
L_1FDA092:
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDA095:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
L_1FDA09A:
    TS32((uint32_t)(0x208CA0Cu), (uint32_t)(inc32(TL32((uint32_t)(0x208CA0Cu)), &f)));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FDA1C7;
    goto L_1FDA0AD;
L_1FDA0AD:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA0B7u; SPILL(); f_1FCA3A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206AB38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA0CCu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDA0D6:
    fpush(c, MF64((uint32_t)(0x208C258u)));
    ST(0) = -ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if (f.cf) goto L_1FDA152;
    goto L_1FDA0E6;
L_1FDA0E6:
    TS32((uint32_t)(0x208CCF0u), (uint32_t)(add32(TL32((uint32_t)(0x208CCF0u)), esi, &f)));
    (void)sub32(TL32((uint32_t)(0x208C210u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDA107;
    goto L_1FDA0F5;
L_1FDA0F5:
    { uint32_t v_ = 0x206AB20u; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FDA101u; SPILL(); f_1FD94A0(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FDA107:
    eax = (uint32_t)(TL32((uint32_t)(0x208C240u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x208C408u)), &f));
    if (!f.zf) goto L_1FDA13B;
    goto L_1FDA114;
L_1FDA114:
    fpush(c, MF64((uint32_t)(0x208CA48u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDA1C7;
    goto L_1FDA126;
L_1FDA126:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA131u; SPILL(); f_1FD92E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDA13B:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA148u; SPILL(); f_1FD92E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDA152:
    (void)sub32(TL32((uint32_t)(0x208C408u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDA175;
    goto L_1FDA15B;
L_1FDA15B:
    fpush(c, MF64((uint32_t)(0x208C8B8u)));
    ST(0) = -ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDA175;
    goto L_1FDA16B;
L_1FDA16B:
    TS32((uint32_t)(0x208D078u), (uint32_t)(add32(TL32((uint32_t)(0x208D078u)), esi, &f)));
    ST(0) = ST(0); fpop(c);
    goto L_1FDA1B9;
L_1FDA175:
    TS32((uint32_t)(0x208D060u), (uint32_t)(add32(TL32((uint32_t)(0x208D060u)), esi, &f)));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FDA1AE;
    goto L_1FDA184;
L_1FDA184:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA194u; SPILL(); f_1FCA3A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206AAD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA1A9u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    goto L_1FDA1B0;
L_1FDA1AE:
    ST(0) = ST(0); fpop(c);
L_1FDA1B0:
    (void)sub32(TL32((uint32_t)(0x208C244u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDA1C7;
    goto L_1FDA1B9;
L_1FDA1B9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA1C4u; SPILL(); f_1FD92E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FDA1C7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDA1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDA1D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x208C29Cu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1FDA200;
    goto L_1FDA1E4;
L_1FDA1E4:
    fpush(c, MF64((uint32_t)(0x208C1E0u)));
    fpush(c, MF64((uint32_t)(0x208CA50u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDA1FE;
    goto L_1FDA1F6;
L_1FDA1F6:
    MF64((uint32_t)(0x208C1E0u)) = ST(0); fpop(c);
    goto L_1FDA200;
L_1FDA1FE:
    ST(0) = ST(0); fpop(c);
L_1FDA200:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    ebx = (uint32_t)(TL32((uint32_t)(0x208C9E0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FDA323;
    goto L_1FDA219;
L_1FDA219:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FDA220:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x50u)) & (uint32_t)0x400u), &f);
    if (f.zf) goto L_1FDA322;
    goto L_1FDA22D;
L_1FDA22D:
    (void)sub32(TL32((uint32_t)(ebx + 0x40u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDA23D;
    goto L_1FDA233;
L_1FDA233:
    (void)sub32(TL32((uint32_t)(ebx + 0x44u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDA317;
    goto L_1FDA23D;
L_1FDA23D:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDA26A;
    goto L_1FDA246;
L_1FDA246:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x50u)) & (uint32_t)0x400u), &f);
    if (f.zf) goto L_1FDA270;
    goto L_1FDA24F;
L_1FDA24F:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(ecx, TL32((uint32_t)(0x208CA14u)), &f);
    if ((f.cf || f.zf)) goto L_1FDA266;
    goto L_1FDA25D;
L_1FDA25D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA263u; SPILL(); f_1FCBB50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FDA266:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1FDA246;
    goto L_1FDA26A;
L_1FDA26A:
    edi = (uint32_t)(TL32((uint32_t)(0x208C9DCu)));
L_1FDA270:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDA2B3;
    goto L_1FDA277;
L_1FDA277:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA27Du; SPILL(); f_1FC9070(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(0x208CA0Cu), (uint32_t)(sub32(TL32((uint32_t)(0x208CA0Cu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDA2B3;
    goto L_1FDA292;
L_1FDA292:
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDA2B3;
    goto L_1FDA29B;
L_1FDA29B:
    goto L_1FDA2A0;
L_1FDA2A0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDA2AAu; SPILL(); f_1FD9F60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDA2A0;
    goto L_1FDA2B3;
L_1FDA2B3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDA317;
    goto L_1FDA2BA;
L_1FDA2BA:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C408u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x208C244u)), &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x208C240u)), &f));
    if (f.zf) goto L_1FDA317;
    goto L_1FDA2CE;
L_1FDA2CE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA2D4u; SPILL(); f_1FC9070(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDA317;
    goto L_1FDA2E1;
L_1FDA2E1:
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDA317;
    goto L_1FDA2EA;
L_1FDA2EA:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FDA2F0:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDA305;
    goto L_1FDA2F9;
L_1FDA2F9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA300u; SPILL(); f_1FD9F60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FDA311;
L_1FDA305:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA30Eu; SPILL(); f_1FD92E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FDA311:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDA2F0;
    goto L_1FDA317;
L_1FDA317:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1FDA220;
    goto L_1FDA322;
L_1FDA322:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1FDA323:
    eax = (uint32_t)(TL32((uint32_t)(0x208CAC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDA36F;
    goto L_1FDA32C;
L_1FDA32C:
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDA36F;
    goto L_1FDA335;
L_1FDA335:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDA369;
    goto L_1FDA33F;
L_1FDA33F:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDA357;
    goto L_1FDA345;
L_1FDA345:
    edx = (uint32_t)(TL32((uint32_t)(0x208C9DCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA352u; SPILL(); f_1FD9F60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FDA369;
L_1FDA357:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9DCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA366u; SPILL(); f_1FD92E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FDA369:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDA335;
    goto L_1FDA36F;
L_1FDA36F:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x1u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if ((f.sf != f.of)) goto L_1FDA398;
    goto L_1FDA37A;
L_1FDA37A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206AB90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA395u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FDA398:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDA3A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDA3A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    TS32((uint32_t)(0x208CA40u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FDA3BDu; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1FDA3D3;
    goto L_1FDA3C5;
L_1FDA3C5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x208CABCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA3D0u; SPILL(); f_1FC9780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDA3D3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1FDA3F0;
    goto L_1FDA3DA;
L_1FDA3DA:
    { uint32_t v_ = 0x206AC3Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA3E4u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA3EDu; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FDA3F0:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if (f.zf) goto L_1FDA445;
    goto L_1FDA3F5;
L_1FDA3F5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA40Bu; SPILL(); f_1FD4410(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(0x208D068u), (uint32_t)(add32(TL32((uint32_t)(0x208D068u)), eax, &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edi, &f);
    if (!f.zf) goto L_1FDA445;
    goto L_1FDA41E;
L_1FDA41E:
    TS32((uint32_t)(0x208D008u), (uint32_t)(inc32(TL32((uint32_t)(0x208D008u)), &f)));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) | (uint32_t)0x20000u), &f)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA436u; SPILL(); f_1FD92E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDA445:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA44Cu; SPILL(); f_1FD8DA0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208C3B8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_1FDA475;
    goto L_1FDA458;
L_1FDA458:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)sub32(TL32((uint32_t)(0x208CA30u)), edx, &f);
    if (!f.zf) goto L_1FDA475;
    goto L_1FDA465;
L_1FDA465:
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) | (uint32_t)0x20000u), &f)));
L_1FDA46C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDA475:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA484u; SPILL(); f_1FD9C10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(0x208C298u)), edi, &f);
    if (f.zf) goto L_1FDA4C1;
    goto L_1FDA48F;
L_1FDA48F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xCu)), &f));
    if (!f.zf) goto L_1FDA4C1;
    goto L_1FDA497;
L_1FDA497:
    (void)sub32(TL32((uint32_t)(0x208CA34u)), edi, &f);
    if (!f.zf) goto L_1FDA4C1;
    goto L_1FDA49F;
L_1FDA49F:
    TS32((uint32_t)(0x208CFF8u), (uint32_t)(inc32(TL32((uint32_t)(0x208CFF8u)), &f)));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) | (uint32_t)0x20000u), &f)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA4B2u; SPILL(); f_1FCC7F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDA4C1:
    TS32((uint32_t)(0x208D0A8u), (uint32_t)(inc32(TL32((uint32_t)(0x208D0A8u)), &f)));
    edi = (uint32_t)(TL32((uint32_t)(0x208CA14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA4D3u; SPILL(); f_1FCE710(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FDA4DDu; SPILL(); f_1FCA100(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA04u)));
    eax = (uint32_t)(TL32((uint32_t)(0x208CA14u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x208C9E4u)), &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(logic32(0, &f));
    ST(0) = ST(0) * (double)(int32_t)M32((uint32_t)(0x208C40Cu));
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(0x208CA08u));
    ST(1) = ST(1) - ST(0); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x208CFB8u)));
    ST(0) = ST(0) + ST(1);
    MF64((uint32_t)(0x208CFB8u)) = ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) + MF64((uint32_t)(0x208CFC0u));
    MF64((uint32_t)(0x208CFC0u)) = ST(0); fpop(c);
    (void)sub32(TL32((uint32_t)(0x208C298u)), edi, &f);
    if (f.zf) goto L_1FDA5AC;
    goto L_1FDA533;
L_1FDA533:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9DCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA542u; SPILL(); f_1FCDBE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDA59F;
    goto L_1FDA549;
L_1FDA549:
    (void)sub32(TL32((uint32_t)(0x208CA34u)), edi, &f);
    if (!f.zf) goto L_1FDA59F;
    goto L_1FDA551;
L_1FDA551:
    edi = (uint32_t)(TL32((uint32_t)(0x208C9DCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDA576;
    goto L_1FDA55B;
L_1FDA55B:
    goto L_1FDA560;
L_1FDA560:
    (void)sub32(TL32((uint32_t)(edi + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDA576;
    goto L_1FDA566;
L_1FDA566:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA56Cu; SPILL(); f_1FCA770(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1FDA560;
    goto L_1FDA576;
L_1FDA576:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA57Cu; SPILL(); f_1FCBA50(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA583u; SPILL(); f_1FCC7F0(c); RELOAD();
    TS32((uint32_t)(0x208D000u), (uint32_t)(inc32(TL32((uint32_t)(0x208D000u)), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) | (uint32_t)0x20000u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDA59F:
    (void)sub32(TL32((uint32_t)(0x208C298u)), edi, &f);
    if (f.zf) goto L_1FDA5AC;
    goto L_1FDA5A7;
L_1FDA5A7:
    esp -= 4; M32(esp) = 0x1FDA5ACu; SPILL(); f_1FC9B00(c); RELOAD();
L_1FDA5AC:
    esp -= 4; M32(esp) = 0x1FDA5B1u; SPILL(); f_1FCB0C0(c); RELOAD();
    esp -= 4; M32(esp) = 0x1FDA5B6u; SPILL(); f_1FCA500(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208C3B4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FDA5CC;
    goto L_1FDA5BF;
L_1FDA5BF:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(TL32((uint32_t)(0x208CA30u)), eax, &f);
    if (f.zf) goto L_1FDA465;
    goto L_1FDA5CC;
L_1FDA5CC:
    esi = (uint32_t)((uint32_t)0x32u);
    (void)sub32(TL32((uint32_t)(0x208C2A8u)), edi, &f);
    if (!f.zf) goto L_1FDA6B0;
    goto L_1FDA5DD;
L_1FDA5DD:
    (void)sub32(TL32((uint32_t)(0x208C260u)), edi, &f);
    if (!f.zf) goto L_1FDA6B0;
    goto L_1FDA5E9;
L_1FDA5E9:
    (void)sub32(TL32((uint32_t)(0x208C1F0u)), edi, &f);
    if (f.zf) goto L_1FDA5FB;
    goto L_1FDA5F1;
L_1FDA5F1:
    TS32((uint32_t)(0x208CA64u), (uint32_t)((uint32_t)0x1u));
L_1FDA5FB:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA605u; SPILL(); f_1FDA1D0(c); RELOAD();
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C414u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(0x208CA08u)), &f));
    TS32((uint32_t)(0x208D080u), (uint32_t)(inc32(TL32((uint32_t)(0x208D080u)), &f)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x208CA64u), (uint32_t)(edi));
    ST(0) = ST(0) * (double)(int32_t)M32((uint32_t)(0x208C40Cu));
    TS32((uint32_t)(0x208CA68u), (uint32_t)(edi));
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(0x208CA08u));
    ST(1) = ST(1) - ST(0); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x208D088u)));
    ST(0) = ST(0) + ST(1);
    MF64((uint32_t)(0x208D088u)) = ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) + MF64((uint32_t)(0x208D090u));
    MF64((uint32_t)(0x208D090u)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FDA661u; SPILL(); f_1FCA8B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208CA08u)));
    (void)sub32(TL32((uint32_t)(0x208CEF0u)), eax, &f);
    if ((f.sf == f.of)) goto L_1FDA673;
    goto L_1FDA66E;
L_1FDA66E:
    TS32((uint32_t)(0x208CEF0u), (uint32_t)(eax));
L_1FDA673:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    TS32((uint32_t)(0x208CA60u), (uint32_t)(edi));
    if ((f.sf != f.of)) goto L_1FDA693;
    goto L_1FDA682;
L_1FDA682:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9DCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA690u; SPILL(); f_1FD2E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FDA693:
    (void)sub32(TL32((uint32_t)(0x208C1FCu)), edi, &f);
    if (f.zf) goto L_1FDA71E;
    goto L_1FDA69F;
L_1FDA69F:
    (void)sub32(TL32((uint32_t)(0x208CA04u)), esi, &f);
    if ((f.sf == f.of)) goto L_1FDA70F;
    goto L_1FDA6A7;
L_1FDA6A7:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_1FDA716;
L_1FDA6B0:
    fpush(c, MF64((uint32_t)(0x208C200u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208C270u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA6CCu; SPILL(); f_1FE6B90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(TL32((uint32_t)(0x208D170u)), esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FDA5F1;
    goto L_1FDA6DB;
L_1FDA6DB:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9DCu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FDA5FB;
    goto L_1FDA6E8;
L_1FDA6E8:
    edx = (uint32_t)((uint32_t)0x1000u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FDA6F0:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1FDA5FB;
    goto L_1FDA6FB;
L_1FDA6FB:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x50u)) & edx), &f);
    if (f.zf) goto L_1FDA5F1;
    goto L_1FDA704;
L_1FDA704:
    eax = (uint32_t)(ecx);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1FDA6F0;
    goto L_1FDA70A;
L_1FDA70A:
    goto L_1FDA5FB;
L_1FDA70F:
    edx = (uint32_t)(TL32((uint32_t)(0x208C9DCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
L_1FDA716:
    esp -= 4; M32(esp) = 0x1FDA71Bu; SPILL(); f_1FCD550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FDA71E:
    eax = (uint32_t)(TL32((uint32_t)(0x208C3B8u)));
    (void)sub32(eax, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDA734;
    goto L_1FDA727;
L_1FDA727:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(TL32((uint32_t)(0x208CA30u)), eax, &f);
    if (f.zf) goto L_1FDA46C;
    goto L_1FDA734;
L_1FDA734:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA73Bu; SPILL(); f_1FCC7F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1FDA77C;
    goto L_1FDA747;
L_1FDA747:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE0u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA764u; SPILL(); f_1FCA3A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206ABF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA779u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_1FDA77C:
    (void)sub32(TL32((uint32_t)(0x208C40Cu)), (uint32_t)0x3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDA7A5;
    goto L_1FDA785;
L_1FDA785:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA78Eu; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x208C3C8u)), eax, &f);
    if (!f.zf) goto L_1FDA7A5;
    goto L_1FDA799;
L_1FDA799:
    TS32((uint32_t)(0x208C238u), (uint32_t)(edi));
    TS32((uint32_t)(0x208CB68u), (uint32_t)(edi));
L_1FDA7A5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDA7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDA7C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x1u);
    (void)sub32(TL32((uint32_t)(0x208C238u)), edi, &f);
    if ((f.sf != f.of)) goto L_1FDA7E6;
    goto L_1FDA7D3;
L_1FDA7D3:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x206ADC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA7E3u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDA7E6:
    esi = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDA827;
    goto L_1FDA7F3;
L_1FDA7F3:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDA827;
    goto L_1FDA7F9;
L_1FDA7F9:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x600u), &f);
    if (f.zf) goto L_1FDA81D;
    goto L_1FDA802;
L_1FDA802:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206AD70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA810u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA81Au; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1FDA81D:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDA7F3;
    goto L_1FDA827;
L_1FDA827:
    esi = (uint32_t)(TL32((uint32_t)(0x208C9F8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDA8C6;
    goto L_1FDA835;
L_1FDA835:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDA8C6;
    goto L_1FDA83E;
L_1FDA83E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x10000000u), &f);
    if (f.zf) goto L_1FDA877;
    goto L_1FDA848;
L_1FDA848:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206AD28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA858u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20630E8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA869u; SPILL(); f_1FD2CB0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA874u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_1FDA877:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA880u; SPILL(); f_1FCA3A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208C3B8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDA89A;
    goto L_1FDA88D;
L_1FDA88D:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1FDA972;
    goto L_1FDA898;
L_1FDA898:
    (void)logic32((uint32_t)(ecx & ecx), &f);
L_1FDA89A:
    if (!f.sf) goto L_1FDA8A9;
    goto L_1FDA89C;
L_1FDA89C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1FDA972;
    goto L_1FDA8A9;
L_1FDA8A9:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C3B4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDA8BC;
    goto L_1FDA8B3;
L_1FDA8B3:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FDA972;
    goto L_1FDA8BC;
L_1FDA8BC:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDA835;
    goto L_1FDA8C6;
L_1FDA8C6:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208C9D8u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1FDA8DBu; SPILL(); f_1FD9090(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDA91F;
    goto L_1FDA8E4;
L_1FDA8E4:
    goto L_1FDA8F0;
L_1FDA8F0:
    eax = (uint32_t)(TL32((uint32_t)(0x208C29Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(0x208CA0Cu), (uint32_t)(sub32(TL32((uint32_t)(0x208CA0Cu)), edi, &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA906u; SPILL(); f_1FDA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDA91F;
    goto L_1FDA90D;
L_1FDA90D:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA916u; SPILL(); f_1FD9090(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDA8F0;
    goto L_1FDA91F;
L_1FDA91F:
    (void)sub32(TL32((uint32_t)(0x208C8B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDA92D;
    goto L_1FDA928;
L_1FDA928:
    esp -= 4; M32(esp) = 0x1FDA92Du; SPILL(); f_1FCC240(c); RELOAD();
L_1FDA92D:
    eax = (uint32_t)(TL32((uint32_t)(0x208CA0Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDA951;
    goto L_1FDA936;
L_1FDA936:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDA951;
    goto L_1FDA93A;
L_1FDA93A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206ACD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA945u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA94Eu; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1FDA951:
    (void)sub32(TL32((uint32_t)(0x208C238u)), edi, &f);
    if ((f.sf != f.of)) goto L_1FDA96C;
    goto L_1FDA959;
L_1FDA959:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x206ACA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA969u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDA96C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDA972:
    (void)sub32(TL32((uint32_t)(0x208C238u)), edi, &f);
    if ((f.sf != f.of)) goto L_1FDA96C;
    goto L_1FDA97A;
L_1FDA97A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x206AC6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA98Bu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDA9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDA9A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x1u, &f);
    fpush(c, MF64((uint32_t)(0x2061FC8u)));
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1FDA9CB;
    goto L_1FDA9B8;
L_1FDA9B8:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x206ADE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA9C8u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDA9CB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDA9D7u; SPILL(); f_1FC98D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    TS32((uint32_t)(0x208CA0Cu), (uint32_t)(edi));
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    edx = (uint32_t)(ebx);
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1FDAA06;
    goto L_1FDA9F1;
L_1FDA9F1:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    edx = (uint32_t)(dec32(edx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8));
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_1FDA9F1;
    goto L_1FDAA03;
L_1FDAA03:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1FDAA06:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDAA0Du; SPILL(); f_1FC9190(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1FDAA41;
    goto L_1FDAA17;
L_1FDAA17:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FDAA41;
    goto L_1FDAA21;
L_1FDAA21:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDAA2Du; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1FDAA3B;
    goto L_1FDAA34;
L_1FDAA34:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx + eax*4 + 0x4u), (uint32_t)(edi));
L_1FDAA3B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1FDAA21;
    goto L_1FDAA41;
L_1FDAA41:
    eax = (uint32_t)(TL32((uint32_t)(0x208C224u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDAA4Cu; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1FDAA72;
    goto L_1FDAA53;
L_1FDAA53:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C3B4u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1FDAA72;
    goto L_1FDAA5E;
L_1FDAA5E:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(0x208C3B8u)), &f));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_1FDAA72;
    goto L_1FDAA6B;
L_1FDAA6B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + eax*4 + 0x4u), (uint32_t)(edi));
L_1FDAA72:
    eax = (uint32_t)(TL32((uint32_t)(0x208C230u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FDAA9F;
    goto L_1FDAA7B;
L_1FDAA7B:
    (void)sub32(TL32((uint32_t)(0x208C298u)), edi, &f);
    if (f.zf) goto L_1FDAA9F;
    goto L_1FDAA83;
L_1FDAA83:
    (void)sub32(TL32((uint32_t)(0x208C268u)), edi, &f);
    if (!f.zf) goto L_1FDAA9F;
    goto L_1FDAA8B;
L_1FDAA8B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDAA91u; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1FDAA9F;
    goto L_1FDAA98;
L_1FDAA98:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx + eax*4 + 0x4u), (uint32_t)(edi));
L_1FDAA9F:
    (void)sub32(TL32((uint32_t)(0x208C1F0u)), edi, &f);
    if (!f.zf) goto L_1FDAC3F;
    goto L_1FDAAAB;
L_1FDAAAB:
    fpush(c, MF64((uint32_t)(0x208C1E0u)));
    (void)sub32(TL32((uint32_t)(0x208C268u)), edi, &f);
    if (f.zf) goto L_1FDAAD1;
    goto L_1FDAAB9;
L_1FDAAB9:
    ST(0) = ST(0) * MF64((uint32_t)(0x2067EA0u));
    fpush(c, MF64((uint32_t)(0x208CA48u)));
    ST(0) = ST(0) + ST(0);
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FDAACF;
    goto L_1FDAACB;
L_1FDAACB:
    ST(1) = ST(0); fpop(c);
    goto L_1FDAAD1;
L_1FDAACF:
    ST(0) = ST(0); fpop(c);
L_1FDAAD1:
    eax = (uint32_t)(TL32((uint32_t)(0x208C414u)));
    MF64((uint32_t)(ebp + 0xFFFFFFE4u)) = ST(0); fpop(c);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x208C40Cu)), &f));
    esi = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA04u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x208D180u), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1FDAC27;
    goto L_1FDAAFE;
L_1FDAAFE:
    goto L_1FDAB09;
L_1FDAB00:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1FDAB09:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), edi, &f);
    if (f.zf) goto L_1FDAC1F;
    goto L_1FDAB12;
L_1FDAB12:
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(esi + 0x40u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x64u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDAB25u; SPILL(); f_1FC8EF0(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FDABF6;
    goto L_1FDAB3A;
L_1FDAB3A:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FDAB46u; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDABF3;
    goto L_1FDAB54;
L_1FDAB54:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDABC2;
    goto L_1FDAB58;
L_1FDAB58:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(0x208D070u), (uint32_t)(inc32(TL32((uint32_t)(0x208D070u)), &f)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDAB6Cu; SPILL(); f_1FD41D0(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFDCu)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FDAB8B;
    goto L_1FDAB79;
L_1FDAB79:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ST(0) = ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + eax*4 + 0x4u), (uint32_t)(esi));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    goto L_1FDABC2;
L_1FDAB8B:
    TS32((uint32_t)(0x208CA0Cu), (uint32_t)(inc32(TL32((uint32_t)(0x208CA0Cu)), &f)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1FDAB9C;
    goto L_1FDAB95;
L_1FDAB95:
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
    edi = (uint32_t)(esi);
    goto L_1FDABC2;
L_1FDAB9C:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDABB8;
    goto L_1FDABA7;
L_1FDABA7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDABAEu; SPILL(); f_1FC9780(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFDCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
    edi = (uint32_t)(esi);
    goto L_1FDABBF;
L_1FDABB8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDABBFu; SPILL(); f_1FC9780(c); RELOAD();
L_1FDABBF:
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDABC2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) goto L_1FDAB54;
    goto L_1FDABD9;
L_1FDABD9:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDABF3;
    goto L_1FDABDD;
L_1FDABDD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDABE4u; SPILL(); f_1FC9780(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(eax);
    goto L_1FDABFF;
L_1FDABF3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1FDABF6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDABFCu; SPILL(); f_1FC8DA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FDABFF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDAC0Cu; SPILL(); f_1FC9190(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDAB00;
    goto L_1FDAC1F;
L_1FDAC1F:
    (void)sub32(TL32((uint32_t)(0x208C1F0u)), edi, &f);
    if (!f.zf) goto L_1FDAC3F;
    goto L_1FDAC27;
L_1FDAC27:
    (void)sub32(TL32((uint32_t)(0x208C268u)), edi, &f);
    if (!f.zf) goto L_1FDAC3F;
    goto L_1FDAC2F;
L_1FDAC2F:
    (void)sub32(TL32((uint32_t)(0x208C240u)), edi, &f);
    if (!f.zf) goto L_1FDAC3F;
    goto L_1FDAC37;
L_1FDAC37:
    (void)sub32(TL32((uint32_t)(0x208C244u)), edi, &f);
    if (f.zf) goto L_1FDAC8B;
    goto L_1FDAC3F;
L_1FDAC3F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(0x208CA64u), (uint32_t)((uint32_t)0x1u));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FDAC85;
    goto L_1FDAC50;
L_1FDAC50:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1FDAC5Bu; SPILL(); f_1FC9070(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDAC83;
    goto L_1FDAC64;
L_1FDAC64:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FDAC77;
    goto L_1FDAC68;
L_1FDAC68:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDAC74u; SPILL(); f_1FD9F60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDAC77:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + esi*4 + 0x8u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_1FDAC64;
    goto L_1FDAC83;
L_1FDAC83:
    edi = (uint32_t)(logic32(0, &f));
L_1FDAC85:
    TS32((uint32_t)(0x208CA64u), (uint32_t)(edi));
L_1FDAC8B:
    edx = (uint32_t)(TL32((uint32_t)(0x208D068u)));
    TS32((uint32_t)(0x208D070u), (uint32_t)(add32(TL32((uint32_t)(0x208D070u)), edx, &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208D068u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FDACA6u; SPILL(); f_1FC99B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FDACC4;
    goto L_1FDACB2;
L_1FDACB2:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDACC1u; SPILL(); f_1FD2E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FDACC4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDACD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDACD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208CA24u), (uint32_t)((uint32_t)0x1u));
    ebx = (uint32_t)(logic32(0, &f));
L_1FDACE1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x208C94Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDACECu; SPILL(); f_20389E0(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x208CA38u)));
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1FDAD26;
    goto L_1FDACFB;
L_1FDACFB:
    fpush(c, MF64((uint32_t)(0x208D0E0u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x208D0D8u), (uint32_t)(add32(TL32((uint32_t)(0x208D0D8u)), ecx, &f)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDAD1A;
    goto L_1FDAD14;
L_1FDAD14:
    MF64((uint32_t)(0x208D0E0u)) = ST(0);
L_1FDAD1A:
    TS32((uint32_t)(0x208CADCu), (uint32_t)(ebx));
    TS32((uint32_t)(0x208C3B4u), (uint32_t)(ecx));
L_1FDAD26:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C394u)));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1FDAD82;
    goto L_1FDAD30;
L_1FDAD30:
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FDAD82;
    goto L_1FDAD3A;
L_1FDAD3A:
    eax = (uint32_t)(TL32((uint32_t)(0x208CA28u)));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDAD6E;
    goto L_1FDAD44;
L_1FDAD44:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x206AE28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDAD5Bu; SPILL(); f_2036F4F(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDAD64u; SPILL(); f_1FD2EC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208CA28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    goto L_1FDAD70;
L_1FDAD6E:
    ST(0) = ST(0); fpop(c);
L_1FDAD70:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1FDAD91;
    goto L_1FDAD74;
L_1FDAD74:
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_1FDAD91;
    goto L_1FDAD78;
L_1FDAD78:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(0x208CA24u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDAD82:
    eax = (uint32_t)(TL32((uint32_t)(0x208CA28u)));
    ST(0) = ST(0); fpop(c);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1FDAD91;
    goto L_1FDAD8D;
L_1FDAD8D:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1FDAD78;
    goto L_1FDAD91;
L_1FDAD91:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208C3B4u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1FDAD9Eu; SPILL(); f_1FCEF50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208C82Cu)));
    TS32((uint32_t)(0x208CA28u), (uint32_t)(inc32(TL32((uint32_t)(0x208CA28u)), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1FDADC4;
    goto L_1FDADB0;
L_1FDADB0:
    { uint32_t v_ = 0x208C628u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDADBAu; SPILL(); f_2009B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x208C82Cu), (uint32_t)(eax));
    goto L_1FDADD4;
L_1FDADC4:
    TS8((uint32_t)(eax + 0x208C628u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(0x208C828u), (uint32_t)((uint32_t)0x50u));
L_1FDADD4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x208CA28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206AE1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDADE4u; SPILL(); f_1FCF5B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ecx, TL32((uint32_t)(0x208C394u)), &f);
    if (!f.zf) goto L_1FDAE46;
    goto L_1FDADF5;
L_1FDADF5:
    (void)sub32(TL32((uint32_t)(0x208C3C8u)), (uint32_t)0xFFFFFFFFu, &f);
    ecx = (uint32_t)(TL32((uint32_t)(0x208C3C4u)));
    TS32((uint32_t)(0x208C238u), (uint32_t)(ecx));
    if (!f.zf) goto L_1FDAE24;
    goto L_1FDAE0A;
L_1FDAE0A:
    fpush(c, MF64((uint32_t)(0x208C3D0u)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FDAE24;
    goto L_1FDAE1C;
L_1FDAE1C:
    (void)sub32(TL32((uint32_t)(0x208C3D8u)), ebx, &f);
    if (f.zf) goto L_1FDAE40;
    goto L_1FDAE24;
L_1FDAE24:
    TS32((uint32_t)(0x208C3C0u), (uint32_t)(ecx));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1FDAE38;
    goto L_1FDAE2E;
L_1FDAE2E:
    TS32((uint32_t)(0x208C3C0u), (uint32_t)((uint32_t)0x3u));
L_1FDAE38:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x208C238u), (uint32_t)(ecx));
L_1FDAE40:
    TS32((uint32_t)(0x208CB68u), (uint32_t)(ecx));
L_1FDAE46:
    fpush(c, MF64((uint32_t)(0x208CA38u)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDAE5D;
    goto L_1FDAE58;
L_1FDAE58:
    esp -= 4; M32(esp) = 0x1FDAE5Du; SPILL(); f_1FC6570(c); RELOAD();
L_1FDAE5D:
    esp -= 4; M32(esp) = 0x1FDAE62u; SPILL(); f_1FCE890(c); RELOAD();
    esp -= 4; M32(esp) = 0x1FDAE67u; SPILL(); f_1FDA7C0(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x208CA38u)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDACE1;
    goto L_1FDAE7D;
L_1FDAE7D:
    (void)sub32(TL32((uint32_t)(0x208C268u)), ebx, &f);
    if (!f.zf) goto L_1FDACE1;
    goto L_1FDAE89;
L_1FDAE89:
    edx = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDAE96u; SPILL(); f_1FCB370(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FDACE1;
}

void f_1FDAEA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDAEA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x208C394u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x208CA20u), (uint32_t)(esi));
    if (!f.zf) goto L_1FDAED7;
    goto L_1FDAEB9;
L_1FDAEB9:
    fpush(c, MF64((uint32_t)(0x208CA38u)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FDAED7;
    goto L_1FDAECB;
L_1FDAECB:
    esp -= 4; M32(esp) = 0x1FDAED0u; SPILL(); f_1FCE890(c); RELOAD();
    esp -= 4; M32(esp) = 0x1FDAED5u; SPILL(); f_1FDA7C0(c); RELOAD();
    goto L_1FDAEDC;
L_1FDAED7:
    esp -= 4; M32(esp) = 0x1FDAEDCu; SPILL(); f_1FDACD0(c); RELOAD();
L_1FDAEDC:
    (void)sub32(TL32((uint32_t)(0x208C3B8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDB06B;
    goto L_1FDAEE9;
L_1FDAEE9:
    (void)sub32(TL32((uint32_t)(0x208C3B4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDB06B;
    goto L_1FDAEF6;
L_1FDAEF6:
    (void)sub32(TL32((uint32_t)(0x208CAA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(0x208C3BCu)));
    if (f.zf) goto L_1FDAF58;
    goto L_1FDAF04;
L_1FDAF04:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDAF1E;
    goto L_1FDAF08;
L_1FDAF08:
    (void)sub32(TL32((uint32_t)(0x208C260u)), eax, &f);
    if (f.zf) goto L_1FDAF1E;
    goto L_1FDAF10;
L_1FDAF10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDAF16u; SPILL(); f_1FE1F50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208C3BCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FDAF1E:
    (void)sub32(TL32((uint32_t)(0x208CAA8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDAF58;
    goto L_1FDAF27;
L_1FDAF27:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDAF58;
    goto L_1FDAF2B;
L_1FDAF2B:
    (void)sub32(TL32((uint32_t)(0x208CAACu)), eax, &f);
    if (!f.zf) goto L_1FDAF58;
    goto L_1FDAF33;
L_1FDAF33:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1FDB06B;
    goto L_1FDAF40;
L_1FDAF40:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x206AFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDAF50u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FDB06B;
L_1FDAF58:
    (void)sub32(TL32((uint32_t)(0x208C260u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDAFA2;
    goto L_1FDAF61;
L_1FDAF61:
    (void)sub32(TL32((uint32_t)(0x208C40Cu)), (uint32_t)0x5u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDAF73;
    goto L_1FDAF6A;
L_1FDAF6A:
    (void)sub32(TL32((uint32_t)(0x208C2A8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDAFA2;
    goto L_1FDAF73;
L_1FDAF73:
    (void)sub32(TL32((uint32_t)(0x208C2A4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDAFE2;
    goto L_1FDAF7C;
L_1FDAF7C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDB006;
    goto L_1FDAF84;
L_1FDAF84:
    fpush(c, MF64((uint32_t)(0x208C200u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208C270u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206AF80u; esp -= 4; M32(esp) = v_; }
    goto L_1FDAFCC;
L_1FDAFA2:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C2A4u)));
    fpush(c, MF64((uint32_t)(0x208C200u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208C270u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206AF6Cu; esp -= 4; M32(esp) = v_; }
L_1FDAFCC:
    esp -= 4; M32(esp) = 0x1FDAFD1u; SPILL(); f_1FE6D40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub32(TL32((uint32_t)(0x208C2A4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDB006;
    goto L_1FDAFDD;
L_1FDAFDD:
    eax = (uint32_t)(TL32((uint32_t)(0x208C3BCu)));
L_1FDAFE2:
    fpush(c, MF64((uint32_t)(0x208C208u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x208C278u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206AF58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB003u; SPILL(); f_1FE6D40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1FDB006:
    edx = (uint32_t)(TL32((uint32_t)(0x208C9E0u)));
    (void)sub32(edx, TL32((uint32_t)(0x208C9D0u)), &f);
    if (!f.zf) goto L_1FDB03E;
    goto L_1FDB014;
L_1FDB014:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x208CA64u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1FDB025u; SPILL(); f_1FDA1D0(c); RELOAD();
    TS32((uint32_t)(0x208CA64u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1FDB034u; SPILL(); f_1FCA8B0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB03Bu; SPILL(); f_1FCC7F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FDB03E:
    (void)sub32(TL32((uint32_t)(0x208C3F8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDB06B;
    goto L_1FDB047;
L_1FDB047:
    (void)sub32(TL32((uint32_t)(0x208C38Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDB066;
    goto L_1FDB050;
L_1FDB050:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB059u; SPILL(); f_1FD8DA0(c); RELOAD();
    { uint32_t v_ = 0x206AF38u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB063u; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FDB066:
    esp -= 4; M32(esp) = 0x1FDB06Bu; SPILL(); f_1FCCA10(c); RELOAD();
L_1FDB06B:
    (void)sub32(TL32((uint32_t)(0x208C408u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDB082;
    goto L_1FDB074;
L_1FDB074:
    (void)sub32(TL32((uint32_t)(0x208CA40u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDB082;
    goto L_1FDB07D;
L_1FDB07D:
    esp -= 4; M32(esp) = 0x1FDB082u; SPILL(); f_1FCBF00(c); RELOAD();
L_1FDB082:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CB60u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB08Eu; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDB0BA;
    goto L_1FDB095;
L_1FDB095:
    edx = (uint32_t)(TL32((uint32_t)(0x208CB60u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB0A1u; SPILL(); f_1FC9070(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206AEF8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB0ACu; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB0B7u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1FDB0BA:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x208CA20u)), &f));
    (void)sub32(TL32((uint32_t)(0x208C238u)), esi, &f);
    TS32((uint32_t)(0x208CA8Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x208CA20u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.sf != f.of)) goto L_1FDB0EA;
    goto L_1FDB0D6;
L_1FDB0D6:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = 0x206AED4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB0E7u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDB0EA:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDB0F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDB0F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)0x80000u);
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x50u)) & eax), &f);
    if (f.zf) goto L_1FDB133;
    goto L_1FDB107;
L_1FDB107:
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + 0x50u)) & eax), &f);
    if (!f.zf) goto L_1FDB113;
    goto L_1FDB10C;
L_1FDB10C:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDB113:
    fpush(c, MF64((uint32_t)(edx + 0x20u)));
    fpush(c, MF64((uint32_t)(ecx + 0x20u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FDB10C;
    goto L_1FDB11F;
L_1FDB11F:
    fpush(c, MF64((uint32_t)(edx + 0x20u)));
    fpush(c, MF64((uint32_t)(ecx + 0x20u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1FDB133;
    goto L_1FDB12F;
L_1FDB12F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDB133:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDB140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDB140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFu), &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDB170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDB170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDB189;
    goto L_1FDB184;
L_1FDB184:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    eax = (uint32_t)(neg32(eax, &f));
L_1FDB189:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1FDB195;
    goto L_1FDB190;
L_1FDB190:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    ecx = (uint32_t)(neg32(ecx, &f));
L_1FDB195:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDB1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDB1A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9CCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FDB1B9u; SPILL(); f_1FC98D0(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(0x208CAC4u)));
    MF64((uint32_t)(ebp + 0xFFFFFFB4u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2062788u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)eax; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(edx + eax*8));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ebx);
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FDB29E;
    goto L_1FDB1FB;
L_1FDB1FB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)((uint32_t)(edx + 0x18u));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x8u);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x10u);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFCu, &f));
    edi = (uint32_t)((uint32_t)0xFFFFFFF8u);
    edi = (uint32_t)(sub32(edi, ebx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    ebx = (uint32_t)((uint32_t)(edx*4));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    goto L_1FDB243;
L_1FDB240:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1FDB243:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    fpush(c, MF64((uint32_t)(edi + ebx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx + 0xFFFFFFE8u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    fpush(c, MF64((uint32_t)(edi + eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    ST(0) = ST(0) + MF64((uint32_t)(edi + ebx + 0x8u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    fpush(c, MF64((uint32_t)(edi + ebx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx + 0xFFFFFFD8u));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(eax + 0xFFFFFFE8u)) = ST(0); fpop(c);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    fpush(c, MF64((uint32_t)(edi + ebx)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx + 0xFFFFFFE0u));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(eax + 0xFFFFFFF0u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FDB240;
    goto L_1FDB298;
L_1FDB298:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_1FDB29E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_1FDB2C9;
    goto L_1FDB2A5;
L_1FDB2A5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebx + eax*8));
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_1FDB2B0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    fpush(c, MF64((uint32_t)(edx + eax*8)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx + edi));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1FDB2B0;
    goto L_1FDB2C9;
L_1FDB2C9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0); fpop(c);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDB32A;
    goto L_1FDB2D2;
L_1FDB2D2:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDB32A;
    goto L_1FDB2DC;
L_1FDB2DC:
    esp = (uint32_t)((uint32_t)(esp));
L_1FDB2E0:
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x48u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_1FDB2F9;
    goto L_1FDB2F4;
L_1FDB2F4:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_1FDB321;
L_1FDB2F9:
    (void)sub32(TL32((uint32_t)(edi + 0x28u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDB30E;
    goto L_1FDB2FF;
L_1FDB2FF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB308u; SPILL(); f_1FC63B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(eax));
L_1FDB30E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB31Bu; SPILL(); f_1FC9780(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDB321:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1FDB2E0;
    goto L_1FDB327;
L_1FDB327:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1FDB32A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDB38A;
    goto L_1FDB331;
L_1FDB331:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9CCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB33Cu; SPILL(); f_1FC98D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB34Fu; SPILL(); f_1FC9780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDB365;
    goto L_1FDB358;
L_1FDB358:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB362u; SPILL(); f_1FC9780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDB365:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB37Au; SPILL(); f_1FC48C0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB385u; SPILL(); f_1FC9390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    goto L_1FDB3C3;
L_1FDB38A:
    if (!f.zf) goto L_1FDB3A7;
    goto L_1FDB38C;
L_1FDB38C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDB39F;
    goto L_1FDB392;
L_1FDB392:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB39Cu; SPILL(); f_1FC9780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDB39F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    goto L_1FDB3C3;
L_1FDB3A7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B0E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB3B5u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB3C0u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1FDB3C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(0x208CAC4u)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1FDB465;
    goto L_1FDB3ED;
L_1FDB3ED:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FDB3F0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    if ((f.sf != f.of)) goto L_1FDB420;
    goto L_1FDB3FF;
L_1FDB3FF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B0B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB41Au; SPILL(); f_1FC4DB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1FDB420:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FDB456;
    goto L_1FDB427;
L_1FDB427:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    TS32((uint32_t)(edx + eax*4), (uint32_t)(edi));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDB456;
    goto L_1FDB43E;
L_1FDB43E:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
L_1FDB440:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    fpush(c, MF64((uint32_t)(edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    ST(0) = ST(0) - MF64((uint32_t)(ecx + edi + 0xFFFFFFF8u));
    MF64((uint32_t)(edi + 0xFFFFFFF8u)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x8u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1FDB440;
    goto L_1FDB456;
L_1FDB456:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDB3F0;
    goto L_1FDB462;
L_1FDB462:
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edi);
L_1FDB465:
    eax = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + ecx*4), (uint32_t)(edi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x208CAC8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB48Fu; SPILL(); f_1FD5860(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub32(TL32((uint32_t)(0x208C230u)), eax, &f);
    if (f.zf) goto L_1FDB4A3;
    goto L_1FDB49D;
L_1FDB49D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
L_1FDB4A3:
    TS32((uint32_t)(0x208CD88u), (uint32_t)(inc32(TL32((uint32_t)(0x208CD88u)), &f)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB4B8u; SPILL(); f_1FC4030(c); RELOAD();
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDB4E3;
    goto L_1FDB4C5;
L_1FDB4C5:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFBCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = -ST(0);
    eax = (uint32_t)(edi);
    MF64((uint32_t)(ebp + 0xFFFFFFBCu)) = ST(0); fpop(c);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FDB4E3;
    goto L_1FDB4D6;
L_1FDB4D6:
    fpush(c, MF64((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ST(0) = -ST(0);
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FDB4D6;
    goto L_1FDB4E3;
L_1FDB4E3:
    (void)sub32(TL32((uint32_t)(0x208C3E0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDB4F9;
    goto L_1FDB4EC;
L_1FDB4EC:
    (void)sub32(TL32((uint32_t)(0x208C350u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDB827;
    goto L_1FDB4F9;
L_1FDB4F9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB505u; SPILL(); f_1FCA3A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB511u; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    if (!f.zf) goto L_1FDB738;
    goto L_1FDB521;
L_1FDB521:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(0x208CD98u), (uint32_t)(inc32(TL32((uint32_t)(0x208CD98u)), &f)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB536u; SPILL(); f_1FC4030(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FDB541;
    goto L_1FDB53F;
L_1FDB53F:
    ST(0) = -ST(0);
L_1FDB541:
    fpush(c, MF64((uint32_t)(0x208D128u)));
    TS32((uint32_t)(0x208D118u), (uint32_t)(inc32(TL32((uint32_t)(0x208D118u)), &f)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDB55B;
    goto L_1FDB555;
L_1FDB555:
    MF64((uint32_t)(0x208D128u)) = ST(0);
L_1FDB55B:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    fpush(c, MF64((uint32_t)(0x208D120u)));
    ST(0) = ST(0) + ST(1);
    MF64((uint32_t)(0x208D120u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1FDB596;
    goto L_1FDB572;
L_1FDB572:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B088u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB591u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    goto L_1FDB598;
L_1FDB596:
    ST(0) = ST(0); fpop(c);
L_1FDB598:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FDB644;
    goto L_1FDB5A4;
L_1FDB5A4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)((uint32_t)(edx + 0x18u));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x8u);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x10u);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFCu, &f));
    edi = (uint32_t)((uint32_t)0xFFFFFFF8u);
    edi = (uint32_t)(sub32(edi, ebx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    ebx = (uint32_t)((uint32_t)(edx*4));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    goto L_1FDB5F3;
L_1FDB5F0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1FDB5F3:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    fpush(c, MF64((uint32_t)(edi + ebx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    ST(0) = ST(0) - MF64((uint32_t)(ecx + 0xFFFFFFC8u));
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    fpush(c, MF64((uint32_t)(edi + ebx + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ST(0) = ST(0) - MF64((uint32_t)(eax + edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    fpush(c, MF64((uint32_t)(edi + ebx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ST(0) = ST(0) - MF64((uint32_t)(ecx + 0xFFFFFFD8u));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    MF64((uint32_t)(eax + 0xFFFFFFE8u)) = ST(0); fpop(c);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    fpush(c, MF64((uint32_t)(edi + ebx)));
    ST(0) = ST(0) - MF64((uint32_t)(ecx + 0xFFFFFFE0u));
    MF64((uint32_t)(eax + 0xFFFFFFF0u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FDB5F0;
    goto L_1FDB63B;
L_1FDB63B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
L_1FDB644:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((f.sf == f.of)) goto L_1FDB66F;
    goto L_1FDB649;
L_1FDB649:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    ecx = (uint32_t)((uint32_t)(ebx + eax*8));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_1FDB657:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    fpush(c, MF64((uint32_t)(edx + eax*8)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ST(0) = ST(0) - MF64((uint32_t)(ecx + edx));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    MF64((uint32_t)(ecx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((f.sf != f.of)) goto L_1FDB657;
    goto L_1FDB66F;
L_1FDB66F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB67Bu; SPILL(); f_1FD5A30(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB687u; SPILL(); f_1FC4030(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    if ((f.cf || f.zf)) goto L_1FDB69A;
    goto L_1FDB692;
L_1FDB692:
    ST(0) = ST(0) + MF64((uint32_t)(0x205ED48u));
    goto L_1FDB6A0;
L_1FDB69A:
    ST(0) = ST(0) - MF64((uint32_t)(0x205ED48u));
L_1FDB6A0:
    MF64((uint32_t)(ebp + 0xFFFFFFC4u)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FDB6B0;
    goto L_1FDB6A9;
L_1FDB6A9:
    ST(1) = ST(0); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFC4u)) = ST(0);
    goto L_1FDB6B2;
L_1FDB6B0:
    ST(0) = ST(0); fpop(c);
L_1FDB6B2:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FDB6E4;
    goto L_1FDB6BB;
L_1FDB6BB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B054u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB6DEu; SPILL(); f_2036F4F(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFC4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1FDB6E4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDB712;
    goto L_1FDB6EA;
L_1FDB6EA:
    fpush(c, MF64((uint32_t)(0x208D110u)));
    TS32((uint32_t)(0x208D100u), (uint32_t)(inc32(TL32((uint32_t)(0x208D100u)), &f)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDB704;
    goto L_1FDB6FE;
L_1FDB6FE:
    MF64((uint32_t)(0x208D110u)) = ST(0);
L_1FDB704:
    ST(0) = ST(0) + MF64((uint32_t)(0x208D108u));
    MF64((uint32_t)(0x208D108u)) = ST(0); fpop(c);
    goto L_1FDB738;
L_1FDB712:
    fpush(c, MF64((uint32_t)(0x208D140u)));
    TS32((uint32_t)(0x208D130u), (uint32_t)(inc32(TL32((uint32_t)(0x208D130u)), &f)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDB72C;
    goto L_1FDB726;
L_1FDB726:
    MF64((uint32_t)(0x208D140u)) = ST(0);
L_1FDB72C:
    ST(0) = ST(0) + MF64((uint32_t)(0x208D138u));
    MF64((uint32_t)(0x208D138u)) = ST(0); fpop(c);
L_1FDB738:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), eax, &f);
    if (f.zf) goto L_1FDB82A;
    goto L_1FDB744;
L_1FDB744:
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1FDB82A;
    goto L_1FDB751;
L_1FDB751:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1FDB75Fu; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDB827;
    goto L_1FDB76D;
L_1FDB76D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1FDB770:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB77Au; SPILL(); f_1FC8E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDB80A;
    goto L_1FDB785;
L_1FDB785:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + ecx + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(0x208CD98u), (uint32_t)(inc32(TL32((uint32_t)(0x208CD98u)), &f)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB7A4u; SPILL(); f_1FC4030(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FDB7AF;
    goto L_1FDB7AD;
L_1FDB7AD:
    ST(0) = -ST(0);
L_1FDB7AF:
    fpush(c, MF64((uint32_t)(0x208D0F8u)));
    TS32((uint32_t)(0x208D0E8u), (uint32_t)(inc32(TL32((uint32_t)(0x208D0E8u)), &f)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDB7C9;
    goto L_1FDB7C3;
L_1FDB7C3:
    MF64((uint32_t)(0x208D0F8u)) = ST(0);
L_1FDB7C9:
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    fpush(c, MF64((uint32_t)(0x208D0F0u)));
    ST(0) = ST(0) + ST(1);
    MF64((uint32_t)(0x208D0F0u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1FDB808;
    goto L_1FDB7E0;
L_1FDB7E0:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x48u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B01Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB803u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    goto L_1FDB80A;
L_1FDB808:
    ST(0) = ST(0); fpop(c);
L_1FDB80A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(inc32(esi, &f));
    ebx = (uint32_t)((uint32_t)(esi*4));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_1FDB770;
    goto L_1FDB825;
L_1FDB825:
    goto L_1FDB82A;
L_1FDB827:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1FDB82A:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFBCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    MF64((uint32_t)(ecx)) = ST(0); fpop(c);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), eax, &f);
    if (f.zf) goto L_1FDB843;
    goto L_1FDB837;
L_1FDB837:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB840u; SPILL(); f_1FC99B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FDB843:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB84Cu; SPILL(); f_1FC99B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDB860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDB860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208C9CCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB870u; SPILL(); f_1FC98D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDB8C3;
    goto L_1FDB885;
L_1FDB885:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDB8C2;
    goto L_1FDB88F;
L_1FDB88F:
L_1FDB890:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x50u)) & (uint32_t)0x2000u), &f);
    if (f.zf) goto L_1FDB8BC;
    goto L_1FDB89C;
L_1FDB89C:
    (void)sub32(TL32((uint32_t)(eax + 0x48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDB8A9;
    goto L_1FDB8A2;
L_1FDB8A2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    goto L_1FDB8B4;
L_1FDB8A9:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDB8BC;
    goto L_1FDB8AD;
L_1FDB8AD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1FDB8B4:
    esp -= 4; M32(esp) = 0x1FDB8B9u; SPILL(); f_1FC9780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDB8BC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDB890;
    goto L_1FDB8C2;
L_1FDB8C2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FDB8C3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x1FDB170u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB8D3u; SPILL(); f_1FC9070(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB8E3u; SPILL(); f_2038750(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDB8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDB8F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9CCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB901u; SPILL(); f_1FC98D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDB933;
    goto L_1FDB918;
L_1FDB918:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDB933;
    goto L_1FDB921;
L_1FDB921:
    edx = (uint32_t)((uint32_t)0xFFFFBFFFu);
L_1FDB926:
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x50u)) & edx), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDB926;
    goto L_1FDB933;
L_1FDB933:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x4000u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDB9E1;
    goto L_1FDB949;
L_1FDB949:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDB9E1;
    goto L_1FDB957;
L_1FDB957:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & ebx), &f);
    if (f.zf) goto L_1FDB967;
    goto L_1FDB95F;
L_1FDB95F:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDB957;
    goto L_1FDB965;
L_1FDB965:
    goto L_1FDB9E1;
L_1FDB967:
    edi = (uint32_t)(esi);
    esp = (uint32_t)((uint32_t)(esp));
L_1FDB970:
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) | ebx), &f)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x2000u), &f);
    if (f.zf) goto L_1FDB9A3;
    goto L_1FDB97C;
L_1FDB97C:
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDB989;
    goto L_1FDB982;
L_1FDB982:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_1FDB99B;
L_1FDB989:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDB9A3;
    goto L_1FDB98F;
L_1FDB98F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_1FDB99B:
    esp -= 4; M32(esp) = 0x1FDB9A0u; SPILL(); f_1FC9780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDB9A3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDB9DB;
    goto L_1FDB9AC;
L_1FDB9AC:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDB9DB;
    goto L_1FDB9B6;
L_1FDB9B6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & ebx), &f);
    if (!f.zf) goto L_1FDB9D5;
    goto L_1FDB9BE;
L_1FDB9BE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDB9CBu; SPILL(); f_1FC8E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDB9DB;
    goto L_1FDB9D2;
L_1FDB9D2:
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) | ebx), &f)));
L_1FDB9D5:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDB9B6;
    goto L_1FDB9DB;
L_1FDB9DB:
    edi = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDB970;
    goto L_1FDB9E1;
L_1FDB9E1:
    (void)sub32(TL32((uint32_t)(0x208C1FCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDBA42;
    goto L_1FDB9EA;
L_1FDB9EA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBA42;
    goto L_1FDB9F4;
L_1FDB9F4:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDBA42;
    goto L_1FDB9FE;
L_1FDB9FE:
    edi = (uint32_t)(edi);
L_1FDBA00:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & ebx), &f);
    if (!f.zf) goto L_1FDBA3C;
    goto L_1FDBA08;
L_1FDBA08:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBA18u; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B120u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBA26u; SPILL(); f_2038B11(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBA2Fu; SPILL(); f_2036F4F(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBA39u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1FDBA3C:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDBA00;
    goto L_1FDBA42;
L_1FDBA42:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBA62;
    goto L_1FDBA4C;
L_1FDBA4C:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBA62;
    goto L_1FDBA55;
L_1FDBA55:
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x50u)) | ebx), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDBA55;
    goto L_1FDBA62;
L_1FDBA62:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDBA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDBA70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(0x208CAA4u), (uint32_t)(inc32(TL32((uint32_t)(0x208CAA4u)), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x208CA04u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x14u)) | (uint32_t)0x1000000u), &f)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if (f.zf) goto L_1FDBAB6;
    goto L_1FDBA99;
L_1FDBA99:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9F8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBAB6;
    goto L_1FDBAA2;
L_1FDBAA2:
    edx = (uint32_t)((uint32_t)0xFEFFFFFFu);
L_1FDBAA7:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FDBAB6;
    goto L_1FDBAAD;
L_1FDBAAD:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x14u)) & edx), &f)));
    eax = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDBAA7;
    goto L_1FDBAB6;
L_1FDBAB6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBADB;
    goto L_1FDBABD;
L_1FDBABD:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBADB;
    goto L_1FDBAC6;
L_1FDBAC6:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x48u)), esi, &f);
    if (!f.cf) goto L_1FDBAD5;
    goto L_1FDBACE;
L_1FDBACE:
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x50u)) | (uint32_t)0x2000u), &f)));
L_1FDBAD5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDBAC6;
    goto L_1FDBADB;
L_1FDBADB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBC58;
    goto L_1FDBAE6;
L_1FDBAE6:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBC58;
    goto L_1FDBAF3;
L_1FDBAF3:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x50u)) & (uint32_t)0x2000u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1FDBC4E;
    goto L_1FDBB06;
L_1FDBB06:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBC4E;
    goto L_1FDBB11;
L_1FDBB11:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDBC4E;
    goto L_1FDBB1F;
L_1FDBB1F:
L_1FDBB20:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x208CAA4u)));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), eax, &f);
    if (f.zf) goto L_1FDBC38;
    goto L_1FDBB34;
L_1FDBB34:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x17u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1FDBC38;
    goto L_1FDBB3E;
L_1FDBB3E:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBB82;
    goto L_1FDBB4D;
L_1FDBB4D:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBB82;
    goto L_1FDBB56;
L_1FDBB56:
    goto L_1FDBB60;
L_1FDBB60:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x50u)) & (uint32_t)0x2000u), &f);
    if (f.zf) goto L_1FDBB7C;
    goto L_1FDBB6C;
L_1FDBB6C:
    (void)sub32(TL32((uint32_t)(eax + 0x48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDBB75;
    goto L_1FDBB72;
L_1FDBB72:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_1FDBB7C;
L_1FDBB75:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1FDBB7C;
    goto L_1FDBB79;
L_1FDBB79:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(logic32(0, &f));
L_1FDBB7C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDBB60;
    goto L_1FDBB82;
L_1FDBB82:
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1FDBC38;
    goto L_1FDBB90;
L_1FDBB90:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1FDBBA2;
    goto L_1FDBB94;
L_1FDBB94:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x2u, &f);
    if (f.zf) goto L_1FDBC38;
    goto L_1FDBB9E;
L_1FDBB9E:
    ebx = (uint32_t)(logic32(0, &f));
    goto L_1FDBBB0;
L_1FDBBA2:
    ebx = (uint32_t)((uint32_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ebx, &f);
    if (f.zf) goto L_1FDBC38;
    goto L_1FDBBB0;
L_1FDBBB0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FDBBEE;
    goto L_1FDBBBC;
L_1FDBBBC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBBC5u; SPILL(); f_1FCA3A0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBBD5u; SPILL(); f_1FCA3A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B168u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBBEBu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1FDBBEE:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDBC38;
    goto L_1FDBBF5;
L_1FDBBF5:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDBC13;
    goto L_1FDBBFB;
L_1FDBBFB:
    (void)sub32(TL32((uint32_t)(0x208C40Cu)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1FDBC13;
    goto L_1FDBC04;
L_1FDBC04:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBC0Eu; SPILL(); f_1FDB8F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FDBC1C;
L_1FDBC13:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBC19u; SPILL(); f_1FDB860(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FDBC1C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1FDBC2Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBC35u; SPILL(); f_1FC99B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1FDBC38:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDBB20;
    goto L_1FDBC45;
L_1FDBC45:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1FDBC4E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDBAF3;
    goto L_1FDBC58;
L_1FDBC58:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBC7D;
    goto L_1FDBC5F;
L_1FDBC5F:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBC7D;
    goto L_1FDBC68;
L_1FDBC68:
    edx = (uint32_t)((uint32_t)0xFFFFDFFFu);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FDBC70:
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x50u)) & edx), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDBC70;
    goto L_1FDBC7D;
L_1FDBC7D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDBC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDBC90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1FDBCB0;
    goto L_1FDBCA8;
L_1FDBCA8:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_1FDBCB6;
L_1FDBCB0:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1FDBCB6:
    TS32((uint32_t)(0x208CD88u), (uint32_t)(add32(TL32((uint32_t)(0x208CD88u)), (uint32_t)0x2u, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBCCBu; SPILL(); f_1FD41D0(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    MF64((uint32_t)(edx)) = ST(0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBCE3u; SPILL(); f_1FD5420(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBCF6u; SPILL(); f_1FD41D0(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, MF64((uint32_t)(ecx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FDBD07;
    goto L_1FDBD05;
L_1FDBD05:
    MF64((uint32_t)(ecx)) = ST(0);
L_1FDBD07:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBD17u; SPILL(); f_1FD5420(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDBD30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDBD30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x208C268u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDBD5C;
    goto L_1FDBD3C;
L_1FDBD3C:
    fpush(c, MF64((uint32_t)(0x208CA38u)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FDBD5C;
    goto L_1FDBD4E;
L_1FDBD4E:
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(eax)) = ST(0);
    MF64((uint32_t)(ecx)) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDBD5C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBD6Fu; SPILL(); f_1FC4C80(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x208CA78u)));
    fpush(c, MF64((uint32_t)(0x208CA38u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1FDBD96;
    goto L_1FDBD88;
L_1FDBD88:
    fpush(c, (double)(int32_t)M32((uint32_t)(0x208C40Cu)));
    ST(0) = sqrt(ST(0));
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(1) = ST(1) - ST(0); fpop(c);
    goto L_1FDBD98;
L_1FDBD96:
    ST(0) = ST(0); fpop(c);
L_1FDBD98:
    fpush(c, MF64((uint32_t)(edi)));
    ST(0) = ST(0) + ST(1);
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    ST(0) = MF64((uint32_t)(esi)) - ST(0);
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    (void)sub32(TL32((uint32_t)(0x208C2B0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDBDB4;
    goto L_1FDBDAB;
L_1FDBDAB:
    (void)sub32(TL32((uint32_t)(0x208C34Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDBDD2;
    goto L_1FDBDB4;
L_1FDBDB4:
    fpush(c, MF64((uint32_t)(0x208C868u)));
    fpush(c, MF64((uint32_t)(0x206B1B0u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) + MF64((uint32_t)(edi));
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x208C868u));
    ST(0) = MF64((uint32_t)(esi)) - ST(0);
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
L_1FDBDD2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDBDE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDBDE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208CA04u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBDEFu; SPILL(); f_1FC98D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x2u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1FDBE2B;
    goto L_1FDBDFE;
L_1FDBDFE:
    fpush(c, MF64((uint32_t)(0x208C250u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x208C248u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C23Cu)));
    eax = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B1B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBE28u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1FDBE2B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDBE60;
    goto L_1FDBE35;
L_1FDBE35:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDBE60;
    goto L_1FDBE3B;
L_1FDBE3B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (!f.zf) goto L_1FDBE59;
    goto L_1FDBE45;
L_1FDBE45:
    (void)logic32((uint32_t)(eax & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_1FDBE59;
    goto L_1FDBE4C;
L_1FDBE4C:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBE56u; SPILL(); f_1FC9780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDBE59:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDBE35;
    goto L_1FDBE60;
L_1FDBE60:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBE69u; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x208C23Cu)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0xFFFBFFFFu);
    if (f.zf) goto L_1FDBEBF;
    goto L_1FDBE7C;
L_1FDBE7C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x1FDB0F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBE90u; SPILL(); f_2038750(c); RELOAD();
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(0x208C23Cu)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDBEBF;
    goto L_1FDBE9F;
L_1FDBE9F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDBEC2;
    goto L_1FDBEA6;
L_1FDBEA6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBEC2;
    goto L_1FDBEB0;
L_1FDBEB0:
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x50u)) & ebx), &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (f.zf) goto L_1FDBEBF;
    goto L_1FDBEB9;
L_1FDBEB9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDBEB0;
    goto L_1FDBEBF;
L_1FDBEBF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1FDBEC2:
    (void)sub32(TL32((uint32_t)(0x208C248u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDBF12;
    goto L_1FDBECB;
L_1FDBECB:
    { uint32_t v_ = 0x1FDB140u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBEDCu; SPILL(); f_2038750(c); RELOAD();
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(0x208C248u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDBF0F;
    goto L_1FDBEE9;
L_1FDBEE9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDBF12;
    goto L_1FDBEF0;
L_1FDBEF0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBF12;
    goto L_1FDBEFA;
L_1FDBEFA:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FDBF00:
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x50u)) & ebx), &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.zf) goto L_1FDBF0F;
    goto L_1FDBF09;
L_1FDBF09:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDBF00;
    goto L_1FDBF0F;
L_1FDBF0F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1FDBF12:
    fpush(c, MF64((uint32_t)(0x208C250u)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDBF5A;
    goto L_1FDBF24;
L_1FDBF24:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDBF5A;
    goto L_1FDBF28;
L_1FDBF28:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FDBF5A;
    goto L_1FDBF32;
L_1FDBF32:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_1FDBF4F;
    goto L_1FDBF40;
L_1FDBF40:
    fpush(c, MF64((uint32_t)(ecx + 0x20u)));
    fpush(c, MF64((uint32_t)(0x208C250u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDBF54;
    goto L_1FDBF4F;
L_1FDBF4F:
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    TS32((uint32_t)(ecx + 0x50u), (uint32_t)(edx));
L_1FDBF54:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1FDBF32;
    goto L_1FDBF5A;
L_1FDBF5A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBF63u; SPILL(); f_1FC99B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDBF89;
    goto L_1FDBF72;
L_1FDBF72:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FDBF89;
    goto L_1FDBF79;
L_1FDBF79:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x50u)) & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_1FDBF83;
    goto L_1FDBF82;
L_1FDBF82:
    edx = (uint32_t)(inc32(edx, &f));
L_1FDBF83:
    eax = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDBF72;
    goto L_1FDBF89;
L_1FDBF89:
    TS32((uint32_t)(0x208CA10u), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDBFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDBFA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FDBFCE;
    goto L_1FDBFAD;
L_1FDBFAD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFu), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBFCBu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FDBFCE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBFDFu; SPILL(); f_1FC9070(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBFE5u; SPILL(); f_1FC98D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FDBFF0u; SPILL(); f_1FC8B90(c); RELOAD();
    ebx = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDBFFCu; SPILL(); f_1FC9780(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC004u; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC09E;
    goto L_1FDC00F;
L_1FDC00F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1FDC010:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDC05C;
    goto L_1FDC016;
L_1FDC016:
    edi = (uint32_t)((uint32_t)(esi + 0x4u));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDC05C;
    goto L_1FDC01F;
L_1FDC01F:
L_1FDC020:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDC02Du; SPILL(); f_1FC8E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDC03C;
    goto L_1FDC034;
L_1FDC034:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDC020;
    goto L_1FDC03A;
L_1FDC03A:
    goto L_1FDC05C;
L_1FDC03C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC049u; SPILL(); f_1FC8B30(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC053u; SPILL(); f_1FC9780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDC083;
    goto L_1FDC05C;
L_1FDC05C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B210u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC076u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC080u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1FDC083:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC092u; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDC010;
    goto L_1FDC09D;
L_1FDC09D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1FDC09E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC0A4u; SPILL(); f_1FC8DA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDC0ACu; SPILL(); f_1FC9120(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDC0C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDC0C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDC213;
    goto L_1FDC0CF;
L_1FDC0CF:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA2Cu)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1FDC0E3;
    goto L_1FDC0DA;
L_1FDC0DA:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1FDC213;
    goto L_1FDC0E3;
L_1FDC0E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC103;
    goto L_1FDC0EF;
L_1FDC0EF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC0FAu; SPILL(); f_2036F4F(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208CA2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FDC103:
    ebx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1FDC194;
    goto L_1FDC112;
L_1FDC112:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDC153;
    goto L_1FDC119;
L_1FDC119:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x52u)) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1FDC153;
    goto L_1FDC11E;
L_1FDC11E:
    (void)sub32(TL32((uint32_t)(0x208C1E8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDC153;
    goto L_1FDC127;
L_1FDC127:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDC1E5;
    goto L_1FDC12F;
L_1FDC12F:
    edi = (uint32_t)(ebx);
L_1FDC131:
    fpush(c, MF64((uint32_t)(0x2062780u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x20625C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC148u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1FDC131;
    goto L_1FDC14E;
L_1FDC14E:
    goto L_1FDC1E5;
L_1FDC153:
    (void)sub32(TL32((uint32_t)(edi + 0x28u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDC168;
    goto L_1FDC159;
L_1FDC159:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC162u; SPILL(); f_1FC63B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(eax));
L_1FDC168:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDC1E2;
    goto L_1FDC16E;
L_1FDC16E:
    edi = (uint32_t)(edi);
L_1FDC170:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    fpush(c, MF64((uint32_t)(eax + esi*8)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x20625C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC18Au; SPILL(); f_2036F4F(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_1FDC170;
    goto L_1FDC192;
L_1FDC192:
    goto L_1FDC1E2;
L_1FDC194:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x18u, &f);
    if (!f.zf) goto L_1FDC1A4;
    goto L_1FDC19A;
L_1FDC19A:
    (void)sub32(TL32((uint32_t)(0x208C210u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDC1A4;
    goto L_1FDC1A3;
L_1FDC1A3:
    ebx = (uint32_t)(dec32(ebx, &f));
L_1FDC1A4:
    (void)sub32(TL32((uint32_t)(edi + 0x28u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDC1B6;
    goto L_1FDC1AA;
L_1FDC1AA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC1B0u; SPILL(); f_1FD59A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(eax));
L_1FDC1B6:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDC1E2;
    goto L_1FDC1BC;
L_1FDC1BC:
    esp = (uint32_t)((uint32_t)(esp));
L_1FDC1C0:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    fpush(c, MF64((uint32_t)(edx + esi*8)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x20625C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC1DAu; SPILL(); f_2036F4F(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_1FDC1C0;
    goto L_1FDC1E2;
L_1FDC1E2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FDC1E5:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x7u, &f);
    if (!f.zf) goto L_1FDC203;
    goto L_1FDC1EB;
L_1FDC1EB:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1FDC203;
    goto L_1FDC1F0;
L_1FDC1F0:
    { uint32_t v_ = 0x206B29Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC1FBu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDC203:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC20Eu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FDC213:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDC220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDC220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC322;
    goto L_1FDC239;
L_1FDC239:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B2E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC24Cu; SPILL(); f_2036F4F(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x18u)));
    { double v_ = ST(0); fpush(c, v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, 0.0);
    { double v_ = ST(0); fpush(c, v_); }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FDC297;
    goto L_1FDC264;
L_1FDC264:
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = -ST(0);
    edx = (uint32_t)(esi);
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC27Au; SPILL(); f_1FD5420(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esi = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC28Eu; SPILL(); f_1FD5420(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(eax);
    goto L_1FDC299;
L_1FDC297:
    ST(1) = ST(0); fpop(c);
L_1FDC299:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    MF64((uint32_t)(esp + 0x28u)) = ST(0);
    fpush(c, MF64((uint32_t)(edi + 0x8u)));
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edi)));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206B2B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC2CBu; SPILL(); f_2036F4F(c); RELOAD();
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(ebp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FDC2FA;
    goto L_1FDC2DD;
L_1FDC2DD:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9C4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC2EAu; SPILL(); f_1FD26A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208C9C4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC2F7u; SPILL(); f_1FD26A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FDC2FA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206B2A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC31Eu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FDC322:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDC330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDC330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FDC3B8;
    goto L_1FDC33E;
L_1FDC33E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC353u; SPILL(); f_1FDBC90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDC36A;
    goto L_1FDC35C;
L_1FDC35C:
    { uint32_t v_ = 0x206B324u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC367u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDC36A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edi + 0x8u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edi)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206B2F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC399u; SPILL(); f_2036F4F(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9C4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC3A6u; SPILL(); f_1FD26A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208C9C4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC3B3u; SPILL(); f_1FD26A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FDC3B8:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDC3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDC3C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC3D2u; SPILL(); f_1FC9070(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDC55E;
    goto L_1FDC3E5;
L_1FDC3E5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B354u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC3F8u; SPILL(); f_2036F4F(c); RELOAD();
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(ebp + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FDC45B;
    goto L_1FDC40A;
L_1FDC40A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC410u; SPILL(); f_1FC98D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDC45E;
    goto L_1FDC41A;
L_1FDC41A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC45E;
    goto L_1FDC424;
L_1FDC424:
    fpush(c, MF64((uint32_t)(ebp + 0x14u)));
    ST(0) = -ST(0);
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    esp = (uint32_t)((uint32_t)(esp));
L_1FDC430:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDC446u; SPILL(); f_1FD5420(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC450u; SPILL(); f_1FC9780(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDC430;
    goto L_1FDC459;
L_1FDC459:
    goto L_1FDC45E;
L_1FDC45B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_1FDC45E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC4FA;
    goto L_1FDC469;
L_1FDC469:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FDC4F7;
    goto L_1FDC47A;
L_1FDC47A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FDC480:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x208C40Cu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDC4C8;
    goto L_1FDC48E;
L_1FDC48E:
    edi = (uint32_t)(edi);
L_1FDC490:
    (void)sub32(esi, TL32((uint32_t)(0x208C218u)), &f);
    if (!f.zf) goto L_1FDC4A8;
    goto L_1FDC498;
L_1FDC498:
    { uint32_t v_ = 0x206B350u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC4A3u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FDC4BF;
L_1FDC4A8:
    fpush(c, MF64((uint32_t)(ebx + esi*8)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206B348u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC4BCu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FDC4BF:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(0x208C40Cu)), &f);
    if ((f.sf != f.of)) goto L_1FDC490;
    goto L_1FDC4C8;
L_1FDC4C8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_1FDC4E0;
    goto L_1FDC4D0;
L_1FDC4D0:
    edx = (uint32_t)(TL32((uint32_t)(0x208C9C4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC4DDu; SPILL(); f_1FD26A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDC4E0:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC4EBu; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1FDC480;
    goto L_1FDC4F7;
L_1FDC4F7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1FDC4FA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ecx, &f);
    if (f.zf) goto L_1FDC50E;
    goto L_1FDC502;
L_1FDC502:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC50Bu; SPILL(); f_1FC99B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FDC50E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B344u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC51Au; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDC537;
    goto L_1FDC523;
L_1FDC523:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B344u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC52Fu; SPILL(); f_2036F4F(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_1FDC523;
    goto L_1FDC537;
L_1FDC537:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206B328u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC55Bu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_1FDC55E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDC570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDC570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDC6CB;
    goto L_1FDC589;
L_1FDC589:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDC59D;
    goto L_1FDC58F;
L_1FDC58F:
    { uint32_t v_ = 0x206B394u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC59Au; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDC59D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC5A8u; SPILL(); f_1FCDAB0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FDC5B1u; SPILL(); f_1FC9070(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC5B7u; SPILL(); f_1FC98D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC611;
    goto L_1FDC5C4;
L_1FDC5C4:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDC60E;
    goto L_1FDC5CE;
L_1FDC5CE:
    edi = (uint32_t)(edi);
L_1FDC5D0:
    TS32((uint32_t)(0x208CD88u), (uint32_t)(inc32(TL32((uint32_t)(0x208CD88u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDC5E7u; SPILL(); f_1FD41D0(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    MF64((uint32_t)(esp + 0x4u)) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC5FBu; SPILL(); f_1FD5420(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC605u; SPILL(); f_1FC9780(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDC5D0;
    goto L_1FDC60E;
L_1FDC60E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FDC611:
    { uint32_t v_ = 0x206B388u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC61Cu; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC6A9;
    goto L_1FDC62A;
L_1FDC62A:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDC681;
    goto L_1FDC634;
L_1FDC634:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDC646;
    goto L_1FDC63D;
L_1FDC63D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1FDC654;
L_1FDC646:
    { uint32_t v_ = 0x206B394u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC651u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDC654:
    fpush(c, MF64((uint32_t)(esi + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206B36Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC675u; SPILL(); f_2036F4F(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDC634;
    goto L_1FDC67E;
L_1FDC67E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1FDC681:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC6A9;
    goto L_1FDC685;
L_1FDC685:
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC6A9;
    goto L_1FDC68E;
L_1FDC68E:
    edi = (uint32_t)(edi);
L_1FDC690:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9C4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDC6A0u; SPILL(); f_1FD26A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDC690;
    goto L_1FDC6A9;
L_1FDC6A9:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC6B2u; SPILL(); f_1FC99B0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC6BBu; SPILL(); f_1FC99B0(c); RELOAD();
    { uint32_t v_ = 0x206B368u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC6C6u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FDC6CB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDC6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDC6D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDC74F;
    goto L_1FDC6DB;
L_1FDC6DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC6E4u; SPILL(); f_1FCDAB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x10u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1FDC708;
    goto L_1FDC6F0;
L_1FDC6F0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC6F6u; SPILL(); f_1FC9070(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B344u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC702u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FDC708:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC738;
    goto L_1FDC70C;
L_1FDC70C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC737;
    goto L_1FDC716;
L_1FDC716:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDC722u; SPILL(); f_1FCA3A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B344u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC72Eu; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDC716;
    goto L_1FDC737;
L_1FDC737:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FDC738:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC743u; SPILL(); f_2036F4F(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC74Cu; SPILL(); f_1FC99B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FDC74F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDC760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDC760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FDC87A;
    goto L_1FDC76F;
L_1FDC76F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x400u), &f);
    if (f.zf) goto L_1FDC789;
    goto L_1FDC77C;
L_1FDC77C:
    (void)sub32(TL32((uint32_t)(0x208CA60u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDC879;
    goto L_1FDC789;
L_1FDC789:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC879;
    goto L_1FDC794;
L_1FDC794:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDC878;
    goto L_1FDC7A2;
L_1FDC7A2:
    goto L_1FDC7A7;
L_1FDC7A4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1FDC7A7:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x18u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1FDC7C7;
    goto L_1FDC7B3;
L_1FDC7B3:
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B344u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC7C4u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FDC7C7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B344u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC7D6u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), esi, &f);
    if (!f.zf) goto L_1FDC813;
    goto L_1FDC7DE;
L_1FDC7DE:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDC85D;
    goto L_1FDC7E4;
L_1FDC7E4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC85D;
    goto L_1FDC7EE;
L_1FDC7EE:
    edi = (uint32_t)(edi);
L_1FDC7F0:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDC7FCu; SPILL(); f_1FCA3A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B344u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC808u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDC7F0;
    goto L_1FDC811;
L_1FDC811:
    goto L_1FDC85D;
L_1FDC813:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC85D;
    goto L_1FDC819;
L_1FDC819:
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC85D;
    goto L_1FDC822;
L_1FDC822:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC82Bu; SPILL(); f_1FCA3A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B344u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC837u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_1FDC848;
    goto L_1FDC843;
L_1FDC843:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    goto L_1FDC857;
L_1FDC848:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1FDC854;
    goto L_1FDC84F;
L_1FDC84F:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    goto L_1FDC857;
L_1FDC854:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_1FDC857:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDC822;
    goto L_1FDC85D;
L_1FDC85D:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC868u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1FDC7A4;
    goto L_1FDC878;
L_1FDC878:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1FDC879:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FDC87A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDC880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDC880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FDC981;
    goto L_1FDC88F;
L_1FDC88F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.zf) goto L_1FDC8A1;
    goto L_1FDC89C;
L_1FDC89C:
    (void)sub32(eax, (uint32_t)0x18u, &f);
    if (!f.zf) goto L_1FDC8B9;
    goto L_1FDC8A1;
L_1FDC8A1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC8AAu; SPILL(); f_1FC9070(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B344u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC8B6u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FDC8B9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x800u), &f);
    if (!f.zf) goto L_1FDC93F;
    goto L_1FDC8C3;
L_1FDC8C3:
    (void)sub32(TL32((uint32_t)(0x208C40Cu)), (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDC8D3;
    goto L_1FDC8CC;
L_1FDC8CC:
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_1FDC93F;
    goto L_1FDC8D3;
L_1FDC8D3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC971;
    goto L_1FDC8DE;
L_1FDC8DE:
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC971;
    goto L_1FDC8EB;
L_1FDC8EB:
    goto L_1FDC8F0;
L_1FDC8F0:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC8F9u; SPILL(); f_1FCA3A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B344u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC905u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    edx = (uint32_t)((uint32_t)(eax + 0x4u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_1FDC917;
    goto L_1FDC912;
L_1FDC912:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    goto L_1FDC926;
L_1FDC917:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1FDC923;
    goto L_1FDC91E;
L_1FDC91E:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    goto L_1FDC926;
L_1FDC923:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_1FDC926:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDC8F0;
    goto L_1FDC92C;
L_1FDC92C:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC937u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDC93F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC971;
    goto L_1FDC946;
L_1FDC946:
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDC971;
    goto L_1FDC94F;
L_1FDC94F:
L_1FDC950:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDC95Cu; SPILL(); f_1FCA3A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206B344u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC968u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDC950;
    goto L_1FDC971;
L_1FDC971:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC97Cu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FDC981:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDC990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDC990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x208C260u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDCA4F;
    goto L_1FDC9A0;
L_1FDC9A0:
    (void)sub32(TL32((uint32_t)(0x208C2A8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDCA4F;
    goto L_1FDC9AD;
L_1FDC9AD:
    fpush(c, MF64((uint32_t)(0x208CA38u)));
    fpush(c, MF64((uint32_t)(0x2061FD0u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FDCA4F;
    goto L_1FDC9C3;
L_1FDC9C3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x206B8A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDC9D2u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(0x208C210u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDCA27;
    goto L_1FDC9DE;
L_1FDC9DE:
    (void)sub32(TL32((uint32_t)(0x208C3A0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDCA07;
    goto L_1FDC9E7;
L_1FDC9E7:
    fpush(c, MF64((uint32_t)(0x206B8A0u)));
    fpush(c, MF64((uint32_t)(0x208C868u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDCA07;
    goto L_1FDC9F9;
L_1FDC9F9:
    { uint32_t v_ = 0x206B810u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCA04u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDCA07:
    (void)sub32(TL32((uint32_t)(0x208C210u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDCA27;
    goto L_1FDCA10;
L_1FDCA10:
    (void)sub32(TL32((uint32_t)(0x208C1E8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDCA27;
    goto L_1FDCA19;
L_1FDCA19:
    { uint32_t v_ = 0x206B798u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCA24u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDCA27:
    fpush(c, MF64((uint32_t)(0x208C860u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206B528u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCA3Eu; SPILL(); f_2036F4F(c); RELOAD();
    { uint32_t v_ = 0x206B438u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCA49u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDCA4F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x206B398u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCA5Du; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDCA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDCA70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDCAF6;
    goto L_1FDCA7B;
L_1FDCA7B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDCAF5;
    goto L_1FDCA83;
L_1FDCA83:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FDCAAC;
    goto L_1FDCA8B;
L_1FDCA8B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCA92u; SPILL(); f_2038CC6(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1FDCAAC;
    goto L_1FDCA9D;
L_1FDCA9D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BBB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCAA9u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FDCAAC:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDCAE3;
    goto L_1FDCAB3;
L_1FDCAB3:
    fpush(c, MF64((uint32_t)(edi)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FDCACE;
    goto L_1FDCAC3;
L_1FDCAC3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x206BBA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_1FDCAD7;
L_1FDCACE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x20625C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_1FDCAD7:
    esp -= 4; M32(esp) = 0x1FDCADCu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDCAB3;
    goto L_1FDCAE3;
L_1FDCAE3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCAF1u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FDCAF5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1FDCAF6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDCB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDCB00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208C9F8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDCB27;
    goto L_1FDCB13;
L_1FDCB13:
    edx = (uint32_t)((uint32_t)0xFEFFFFFFu);
L_1FDCB18:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FDCB27;
    goto L_1FDCB1E;
L_1FDCB1E:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x14u)) & edx), &f)));
    eax = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDCB18;
    goto L_1FDCB27;
L_1FDCB27:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDCB8D;
    goto L_1FDCB2E;
L_1FDCB2E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCB3Cu; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDCB84;
    goto L_1FDCB43;
L_1FDCB43:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_1FDCB50:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDCB6F;
    goto L_1FDCB54;
L_1FDCB54:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCB69u; SPILL(); f_1FDBA70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f));
L_1FDCB6F:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    if (!f.zf) goto L_1FDCB50;
    goto L_1FDCB7A;
L_1FDCB7A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDCB84:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDCB8D:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDCBA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDCBA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDCCAB;
    goto L_1FDCBAF;
L_1FDCBAF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1FDCBC9;
    goto L_1FDCBB7;
L_1FDCBB7:
    { uint32_t v_ = 0x206BC04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCBC2u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDCBC9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCBDCu; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BBF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCBEBu; SPILL(); f_2036F4F(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDCC1F;
    goto L_1FDCBF5;
L_1FDCBF5:
    ebx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FDCC1C;
    goto L_1FDCBFF;
L_1FDCBFF:
L_1FDCC00:
    fpush(c, MF64((uint32_t)(edi)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206BBECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x1FDCC16u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1FDCC00;
    goto L_1FDCC1C;
L_1FDCC1C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1FDCC1F:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x14u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_1FDCC36;
    goto L_1FDCC28;
L_1FDCC28:
    { uint32_t v_ = 0x206BBE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCC33u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDCC36:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x14u)) & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_1FDCC4D;
    goto L_1FDCC3F;
L_1FDCC3F:
    { uint32_t v_ = 0x206BBD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCC4Au; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDCC4D:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCC58u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDCCA9;
    goto L_1FDCC61;
L_1FDCC61:
    { uint32_t v_ = 0x206BBC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCC6Cu; SPILL(); f_2036F4F(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDCC9B;
    goto L_1FDCC76;
L_1FDCC76:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDCC9B;
    goto L_1FDCC80;
L_1FDCC80:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BBB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDCC92u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDCC80;
    goto L_1FDCC9B;
L_1FDCC9B:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCCA6u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDCCA9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FDCCAB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDCCB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDCCB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDCD1D;
    goto L_1FDCCBB;
L_1FDCCBB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCCC5u; SPILL(); f_2038CC6(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDCD0F;
    goto L_1FDCCCF;
L_1FDCCCF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDCD0E;
    goto L_1FDCCD9;
L_1FDCCD9:
    esp = (uint32_t)((uint32_t)(esp));
L_1FDCCE0:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFu), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDCCF6u; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BC14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCD05u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDCCE0;
    goto L_1FDCD0E;
L_1FDCD0E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FDCD0F:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCD1Au; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDCD1D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDCD20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDCD20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDCDD7;
    goto L_1FDCD32;
L_1FDCD32:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCD49u; SPILL(); f_1FDB1A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCD54u; SPILL(); f_1FCA3A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCD64u; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BC20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCD7Cu; SPILL(); f_2036F4F(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDCDB3;
    goto L_1FDCD8C;
L_1FDCD8C:
    esp = (uint32_t)((uint32_t)(esp));
L_1FDCD90:
    fpush(c, MF64((uint32_t)(ebx + esi*8)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x20625C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCDA4u; SPILL(); f_2036F4F(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    esi = (uint32_t)(inc32(esi, &f));
    edx = (uint32_t)(dec32(edx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(esi, edx, &f);
    if ((f.sf != f.of)) goto L_1FDCD90;
    goto L_1FDCDB3;
L_1FDCDB3:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x20625C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCDC7u; SPILL(); f_2036F4F(c); RELOAD();
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCDD2u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FDCDD7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDCDE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDCDE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDCE6A;
    goto L_1FDCDEB;
L_1FDCDEB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCDF8u; SPILL(); f_1FCA3A0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCE08u; SPILL(); f_1FCA3A0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCE15u; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BC2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCE27u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDCE5B;
    goto L_1FDCE2E;
L_1FDCE2E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDCE5B;
    goto L_1FDCE38;
L_1FDCE38:
    goto L_1FDCE40;
L_1FDCE40:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2062258u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDCE52u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDCE40;
    goto L_1FDCE5B;
L_1FDCE5B:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCE66u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FDCE6A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDCE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDCE70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDCEB2;
    goto L_1FDCE85;
L_1FDCE85:
    fpush(c, 0.0);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FDCE8B:
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1FDCECB;
    goto L_1FDCE90;
L_1FDCE90:
    (void)sub32(ecx, TL32((uint32_t)(0x208C218u)), &f);
    if (f.zf) goto L_1FDCE9F;
    goto L_1FDCE98;
L_1FDCE98:
    fpush(c, MF64((uint32_t)(esi + ecx*8)));
    MF64((uint32_t)(edx + eax*8)) = ST(0); fpop(c);
L_1FDCE9E:
    eax = (uint32_t)(inc32(eax, &f));
L_1FDCE9F:
    edi = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1FDCE8B;
    goto L_1FDCEAA;
L_1FDCEAA:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_1FDCEC8;
    goto L_1FDCEB2;
L_1FDCEB2:
    ecx = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)((uint32_t)(edx + eax*8));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3FFFFFFEu), &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_1FDCEC8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDCECB:
    (void)sub32(ecx, TL32((uint32_t)(0x208C218u)), &f);
    if (!f.zf) goto L_1FDCE98;
    goto L_1FDCED3;
L_1FDCED3:
    MF64((uint32_t)(edx + eax*8)) = ST(0);
    goto L_1FDCE9E;
}

void f_1FDCEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDCEE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208C3FCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDCF0B;
    goto L_1FDCEF5;
L_1FDCEF5:
    { uint32_t v_ = 0x206BC80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCEFFu; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCF08u; SPILL(); f_1FD2EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FDCF0B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCF1Bu; SPILL(); f_1FEC0B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x208C400u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDCF44;
    goto L_1FDCF27;
L_1FDCF27:
    { uint32_t v_ = 0x20668BCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCF31u; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCF3Cu; SPILL(); f_1FD2EC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x208C400u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FDCF44:
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1FDCF91;
    goto L_1FDCF4E;
L_1FDCF4E:
    edi = (uint32_t)(edi);
L_1FDCF50:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCF5Au; SPILL(); f_1FCF6B0(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(esi, ebx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FDCF7A;
    goto L_1FDCF62;
L_1FDCF62:
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1FDCF91;
    goto L_1FDCF6F;
L_1FDCF6F:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1FDCF50;
    goto L_1FDCF78;
L_1FDCF78:
    goto L_1FDCF91;
L_1FDCF7A:
    edx = (uint32_t)(TL32((uint32_t)(0x208C3FCu)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BC38u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDCF8Eu; SPILL(); f_2009BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FDCF91:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FDCFA6;
    goto L_1FDCF96;
L_1FDCF96:
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ecx = (uint32_t)((uint32_t)(ebx + ebx + 0x2u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3FFFFFFEu), &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_1FDCFA6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDCFB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDCFB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x208C2C4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDCFFF;
    goto L_1FDCFBC;
L_1FDCFBC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0x40000u);
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x50u)) & edx), &f);
    if (f.zf) goto L_1FDCFD6;
    goto L_1FDCFC9;
L_1FDCFC9:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x208C2BCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDCFD6:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDCFF4;
    goto L_1FDCFDD;
L_1FDCFDD:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDCFF4;
    goto L_1FDCFE6;
L_1FDCFE6:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x50u)) & edx), &f);
    if (!f.zf) goto L_1FDCFFB;
    goto L_1FDCFEE;
L_1FDCFEE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDCFE6;
    goto L_1FDCFF4;
L_1FDCFF4:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDCFFB:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDCFFF:
    (void)sub32(TL32((uint32_t)(0x208C2BCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDD018;
    goto L_1FDD008;
L_1FDD008:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x12u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDD018:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDCFF4;
    goto L_1FDD022;
L_1FDD022:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD02Au; SPILL(); f_1FC4770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDD040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDD040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDD0DF;
    goto L_1FDD061;
L_1FDD061:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDD0DF;
    goto L_1FDD067;
L_1FDD067:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x400u), &f);
    if (f.zf) goto L_1FDD079;
    goto L_1FDD070;
L_1FDD070:
    (void)sub32(TL32((uint32_t)(0x208CA60u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDD08C;
    goto L_1FDD079;
L_1FDD079:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDD095;
    goto L_1FDD07F;
L_1FDD07F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD085u; SPILL(); f_1FDCFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD095;
    goto L_1FDD08C;
L_1FDD08C:
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    goto L_1FDD0D8;
L_1FDD095:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FDD0A2u; SPILL(); f_1FC9070(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_1FDD0B6;
    goto L_1FDD0B1;
L_1FDD0B1:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    goto L_1FDD0C5;
L_1FDD0B6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD0BFu; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), eax, &f));
L_1FDD0C5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD0D8;
    goto L_1FDD0CC;
L_1FDD0CC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD0D2u; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), eax, &f));
L_1FDD0D8:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDD061;
    goto L_1FDD0DF;
L_1FDD0DF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD17B;
    goto L_1FDD0EA;
L_1FDD0EA:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDD17A;
    goto L_1FDD0F9;
L_1FDD0F9:
    esp = (uint32_t)((uint32_t)(esp));
L_1FDD100:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x400u), &f);
    if (f.zf) goto L_1FDD115;
    goto L_1FDD10C;
L_1FDD10C:
    (void)sub32(TL32((uint32_t)(0x208CA60u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDD128;
    goto L_1FDD115;
L_1FDD115:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDD131;
    goto L_1FDD11B;
L_1FDD11B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD121u; SPILL(); f_1FDCFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD131;
    goto L_1FDD128;
L_1FDD128:
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    goto L_1FDD174;
L_1FDD131:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FDD13Eu; SPILL(); f_1FC9070(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_1FDD152;
    goto L_1FDD14D;
L_1FDD14D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    goto L_1FDD161;
L_1FDD152:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD15Bu; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), eax, &f));
L_1FDD161:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDD174;
    goto L_1FDD168;
L_1FDD168:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD16Eu; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), eax, &f));
L_1FDD174:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDD100;
    goto L_1FDD17A;
L_1FDD17A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FDD17B:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CAA0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)((uint32_t)(ecx + edi + 0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(0x208CAA0u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDD1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDD1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(0x208CAA4u), (uint32_t)(inc32(TL32((uint32_t)(0x208CAA4u)), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, TL32((uint32_t)(0x208C9D0u)), &f);
    if (!f.zf) goto L_1FDD22E;
    goto L_1FDD1D9;
L_1FDD1D9:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDD22E;
    goto L_1FDD1DF;
L_1FDD1DF:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1FDD22E;
    goto L_1FDD1E3;
L_1FDD1E3:
    eax = (uint32_t)(TL32((uint32_t)(0x208CA08u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD1EEu; SPILL(); f_1FC98D0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x208C9F8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDD30E;
    goto L_1FDD202;
L_1FDD202:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDD30B;
    goto L_1FDD20B;
L_1FDD20B:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CAA4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1FDD21Eu; SPILL(); f_1FC9780(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDD202;
    goto L_1FDD227;
L_1FDD227:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FDD22E:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9CCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD23Au; SPILL(); f_1FC98D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDD29B;
    goto L_1FDD244;
L_1FDD244:
    edi = (uint32_t)(esi);
L_1FDD246:
    (void)sub32(TL32((uint32_t)(edi + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDD29B;
    goto L_1FDD24C;
L_1FDD24C:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDD25F;
    goto L_1FDD252;
L_1FDD252:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD258u; SPILL(); f_1FDCFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDD294;
    goto L_1FDD25F;
L_1FDD25F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD294;
    goto L_1FDD266;
L_1FDD266:
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD294;
    goto L_1FDD26F;
L_1FDD26F:
L_1FDD270:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CAA4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ecx, &f);
    if (f.zf) goto L_1FDD28E;
    goto L_1FDD27E;
L_1FDD27E:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD28Bu; SPILL(); f_1FC9780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDD28E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDD270;
    goto L_1FDD294;
L_1FDD294:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1FDD246;
    goto L_1FDD29B;
L_1FDD29B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FDD30A;
    goto L_1FDD29F;
L_1FDD29F:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)((uint32_t)(ebx + 0x4u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDD30A;
    goto L_1FDD2A9;
L_1FDD2A9:
    esp = (uint32_t)((uint32_t)(esp));
L_1FDD2B0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDD2C6;
    goto L_1FDD2B9;
L_1FDD2B9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD2BFu; SPILL(); f_1FDCFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDD304;
    goto L_1FDD2C6;
L_1FDD2C6:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDD304;
    goto L_1FDD2CD;
L_1FDD2CD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD304;
    goto L_1FDD2D7;
L_1FDD2D7:
    goto L_1FDD2E0;
L_1FDD2E0:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CAA4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ecx, &f);
    if (f.zf) goto L_1FDD2FE;
    goto L_1FDD2EE;
L_1FDD2EE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1FDD2FBu; SPILL(); f_1FC9780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDD2FE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDD2E0;
    goto L_1FDD304;
L_1FDD304:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDD2B0;
    goto L_1FDD30A;
L_1FDD30A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1FDD30B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FDD30E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDD320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDD320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x208CA88u), (uint32_t)(add32(TL32((uint32_t)(0x208CA88u)), esi, &f)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1FDD33Eu; SPILL(); f_1FCB970(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDD346u; SPILL(); f_1FCC960(c); RELOAD();
    esp -= 4; M32(esp) = 0x1FDD34Bu; SPILL(); f_1FCC4B0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(0x208C1E8u)), ebx, &f);
    if (f.zf) goto L_1FDD35F;
    goto L_1FDD356;
L_1FDD356:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C414u)));
    TS32((uint32_t)(eax + ecx*4), (uint32_t)(ebx));
L_1FDD35F:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CAA0u)));
    eax = (uint32_t)(TL32((uint32_t)(0x208CA04u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    TS32((uint32_t)(0x208CAA0u), (uint32_t)(ecx));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_1FDD37B;
    goto L_1FDD376;
L_1FDD376:
    TS32((uint32_t)(0x208CAA0u), (uint32_t)(eax));
L_1FDD37B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1FDD3AC;
    goto L_1FDD383;
L_1FDD383:
    (void)sub32(TL32((uint32_t)(edi + 0x30u)), ebx, &f);
    if (f.zf) goto L_1FDD3AC;
    goto L_1FDD388;
L_1FDD388:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (!f.zf) goto L_1FDD39A;
    goto L_1FDD38D;
L_1FDD38D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD393u; SPILL(); f_1FDCFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDD3A0;
    goto L_1FDD39A;
L_1FDD39A:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x52u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FDD3A9;
    goto L_1FDD3A0;
L_1FDD3A0:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_1FDD383;
    goto L_1FDD3A7;
L_1FDD3A7:
    goto L_1FDD3AC;
L_1FDD3A9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_1FDD3AC:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1FDD3EA;
    goto L_1FDD3B3;
L_1FDD3B3:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1FDD3EA;
    goto L_1FDD3BD;
L_1FDD3BD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FDD3C0:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (!f.zf) goto L_1FDD3D5;
    goto L_1FDD3C8;
L_1FDD3C8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD3CEu; SPILL(); f_1FDCFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDD3DB;
    goto L_1FDD3D5;
L_1FDD3D5:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x52u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FDD3E3;
    goto L_1FDD3DB;
L_1FDD3DB:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_1FDD3C0;
    goto L_1FDD3E1;
L_1FDD3E1:
    goto L_1FDD3EA;
L_1FDD3E3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
L_1FDD3EA:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1FDD433;
    goto L_1FDD3F3;
L_1FDD3F3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1FDD3F6:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1FDD433;
    goto L_1FDD3FD;
L_1FDD3FD:
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), ebx, &f);
    if (f.zf) goto L_1FDD412;
    goto L_1FDD402;
L_1FDD402:
    esi = (uint32_t)(TL16((uint32_t)(eax + 0x52u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1u), &f));
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_1FDD412;
    goto L_1FDD40D;
L_1FDD40D:
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ebx));
    goto L_1FDD41B;
L_1FDD412:
    esi = (uint32_t)(TL32((uint32_t)(0x208CAA0u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
L_1FDD41B:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFDFFFu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x4000u), &f));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(esi));
    eax = (uint32_t)(ecx);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1FDD3F6;
    goto L_1FDD433;
L_1FDD433:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDD464;
    goto L_1FDD43F;
L_1FDD43F:
L_1FDD440:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDD464;
    goto L_1FDD446;
L_1FDD446:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDD459;
    goto L_1FDD44C;
L_1FDD44C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD452u; SPILL(); f_1FDCFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDD45D;
    goto L_1FDD459;
L_1FDD459:
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(ebx));
    ebx = (uint32_t)(inc32(ebx, &f));
L_1FDD45D:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDD440;
    goto L_1FDD464;
L_1FDD464:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDD495;
    goto L_1FDD46B;
L_1FDD46B:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDD495;
    goto L_1FDD475;
L_1FDD475:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDD48B;
    goto L_1FDD47E;
L_1FDD47E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD484u; SPILL(); f_1FDCFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDD48F;
    goto L_1FDD48B;
L_1FDD48B:
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(ebx));
    ebx = (uint32_t)(inc32(ebx, &f));
L_1FDD48F:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDD475;
    goto L_1FDD495;
L_1FDD495:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(0x208C238u)), (uint32_t)0x2u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if ((f.sf != f.of)) goto L_1FDD4C2;
    goto L_1FDD4AC;
L_1FDD4AC:
    edx = (uint32_t)(TL32((uint32_t)(0x208C9BCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BD08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD4BFu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FDD4C2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDD4D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDD4D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD6E3;
    goto L_1FDD4FB;
L_1FDD4FB:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDD512;
    goto L_1FDD501;
L_1FDD501:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD507u; SPILL(); f_1FDCFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDD6E3;
    goto L_1FDD512;
L_1FDD512:
    (void)sub32(TL32((uint32_t)(0x208C2C8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDD6E3;
    goto L_1FDD51F;
L_1FDD51F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x400u), &f);
    if (f.zf) goto L_1FDD537;
    goto L_1FDD52A;
L_1FDD52A:
    (void)sub32(TL32((uint32_t)(0x208CA60u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDD6E3;
    goto L_1FDD537;
L_1FDD537:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDD6E3;
    goto L_1FDD541;
L_1FDD541:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    fpush(c, MF64((uint32_t)(ecx)));
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0);
    fpush(c, MF64((uint32_t)(0x2062788u)));
    ST(2) = ST(2) * ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFE4u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x205ED50u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FDD567;
    goto L_1FDD561;
L_1FDD561:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1FDD571;
L_1FDD567:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FDD574;
    goto L_1FDD56D;
L_1FDD56D:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1FDD571:
    MF64((uint32_t)(ebp + 0xFFFFFFE4u)) = ST(0);
L_1FDD574:
    fpush(c, MF64((uint32_t)(ecx + 0x8u)));
    ST(0) = ST(0) + ST(3);
    ST(0) = ST(0) * ST(4);
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FDD58A;
    goto L_1FDD584;
L_1FDD584:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    goto L_1FDD594;
L_1FDD58A:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(3); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FDD597;
    goto L_1FDD590;
L_1FDD590:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
L_1FDD594:
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0);
L_1FDD597:
    fpush(c, MF64((uint32_t)(ecx + 0x10u)));
    ST(0) = ST(0) + ST(4);
    ST(5) = ST(5) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FDD5B2;
    goto L_1FDD5A9;
L_1FDD5A9:
    ST(2) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
    goto L_1FDD5C7;
L_1FDD5B2:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FDD5C3;
    goto L_1FDD5BA;
L_1FDD5BA:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
    goto L_1FDD5C7;
L_1FDD5C3:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1FDD5C7:
    eax = (uint32_t)(TL32((uint32_t)(0x208CAA0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x48u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_1FDD654;
    goto L_1FDD5D8;
L_1FDD5D8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD6D7;
    goto L_1FDD5E3;
L_1FDD5E3:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD6D7;
    goto L_1FDD5F0;
L_1FDD5F0:
    esi = (uint32_t)((uint32_t)(ebx + ebx*2 + 0x1u));
L_1FDD5F4:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(0x208CAA0u)), &f);
    if (f.zf) goto L_1FDD649;
    goto L_1FDD605;
L_1FDD605:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD634u; SPILL(); f_2036F4F(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x34u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
L_1FDD649:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDD5F4;
    goto L_1FDD64F;
L_1FDD64F:
    goto L_1FDD6D7;
L_1FDD654:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD6D7;
    goto L_1FDD65B;
L_1FDD65B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD6D7;
    goto L_1FDD667;
L_1FDD667:
    esi = (uint32_t)((uint32_t)(ebx + ebx*2 + 0x1u));
L_1FDD66B:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_1FDD679;
    goto L_1FDD676;
L_1FDD676:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1FDD679:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    (void)sub32(edx, TL32((uint32_t)(0x208CAA0u)), &f);
    if (f.zf) goto L_1FDD6CE;
    goto L_1FDD684;
L_1FDD684:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BD34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD6BCu; SPILL(); f_2036F4F(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1FDD6CE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDD66B;
    goto L_1FDD6D7;
L_1FDD6D7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ST(0) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FDD6E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FDD6EFu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDD700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDD700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x208CABCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1FDD716u; SPILL(); f_1FC9070(c); RELOAD();
    esi = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(0x208C414u)), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD724u; SPILL(); f_1FC98D0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FDD72Fu; SPILL(); f_1FC91F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD740u; SPILL(); f_1FDD1C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD778;
    goto L_1FDD74A;
L_1FDD74A:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDD778;
    goto L_1FDD754;
L_1FDD754:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDD760u; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1FDD772;
    goto L_1FDD767;
L_1FDD767:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + eax*4 + 0x4u), (uint32_t)(edx));
    ebx = (uint32_t)(inc32(ebx, &f));
L_1FDD772:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDD754;
    goto L_1FDD778;
L_1FDD778:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD781u; SPILL(); f_1FC99B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BD90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD790u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD7D2;
    goto L_1FDD79A;
L_1FDD79A:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1FDD7A5u; SPILL(); f_1FC9070(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDD7D2;
    goto L_1FDD7AE;
L_1FDD7AE:
    edi = (uint32_t)(edi);
L_1FDD7B0:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDD7C6;
    goto L_1FDD7B4;
L_1FDD7B4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BD90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD7C3u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FDD7C6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + esi*4 + 0x8u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_1FDD7B0;
    goto L_1FDD7D2;
L_1FDD7D2:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD7DBu; SPILL(); f_1FC99B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDD7F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDD7F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDD95D;
    goto L_1FDD800;
L_1FDD800:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD828u; SPILL(); f_1FDD040(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD830u; SPILL(); f_1FDD1C0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FDD839u; SPILL(); f_1FC9070(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BD90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD848u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD851u; SPILL(); f_1FC99B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDD95A;
    goto L_1FDD85E;
L_1FDD85E:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDD867;
    goto L_1FDD862;
L_1FDD862:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    goto L_1FDD86D;
L_1FDD867:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_1FDD86D:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CAA4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(0x208CAA0u), (uint32_t)(inc32(TL32((uint32_t)(0x208CAA0u)), &f)));
    TS32((uint32_t)(0x208CAA4u), (uint32_t)(ecx));
    goto L_1FDD896;
L_1FDD890:
    ecx = (uint32_t)(TL32((uint32_t)(0x208CAA4u)));
L_1FDD896:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x50u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    if (f.zf) goto L_1FDD8B0;
    goto L_1FDD8A2;
L_1FDD8A2:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_1FDD8BC;
L_1FDD8B0:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1FDD8BC:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(0x208CAA0u)));
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), edx, &f);
    if (!f.zf) goto L_1FDD8EE;
    goto L_1FDD8CA;
L_1FDD8CA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BD98u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD8DCu; SPILL(); f_2009BE0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD8E5u; SPILL(); f_1FD9060(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208CAA4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1FDD8EE:
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDD943;
    goto L_1FDD8F4;
L_1FDD8F4:
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), ecx, &f);
    if (f.zf) goto L_1FDD91D;
    goto L_1FDD8F9;
L_1FDD8F9:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1FDD905u; SPILL(); f_1FCA3A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x206BD90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD914u; SPILL(); f_2036F4F(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208CAA4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FDD91D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ecx, &f);
    if (f.zf) goto L_1FDD943;
    goto L_1FDD925;
L_1FDD925:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD931u; SPILL(); f_1FCA3A0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BD90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDD940u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FDD943:
    eax = (uint32_t)(TL32((uint32_t)(0x208CAA0u)));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    esi = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDD95A;
    goto L_1FDD951;
L_1FDD951:
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_1FDD890;
    goto L_1FDD95A;
L_1FDD95A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FDD95D:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDD970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDD970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1FDD990u; SPILL(); f_1FDD1C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FDD99Bu; SPILL(); f_1FCC960(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDDA04;
    goto L_1FDD9A2;
L_1FDD9A2:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1FDDA03;
    goto L_1FDD9AD;
L_1FDD9AD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FDD9B0:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD9F6;
    goto L_1FDD9BE;
L_1FDD9BE:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDD9F6;
    goto L_1FDD9C7;
L_1FDD9C7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x52u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FDD9D7;
    goto L_1FDD9D0;
L_1FDD9D0:
    esi = (uint32_t)((uint32_t)0x1u);
    goto L_1FDD9DC;
L_1FDD9D7:
    edi = (uint32_t)((uint32_t)0x1u);
L_1FDD9DC:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDD9C7;
    goto L_1FDD9E2;
L_1FDD9E2:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDD9F6;
    goto L_1FDD9E6;
L_1FDD9E6:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDD9F6;
    goto L_1FDD9EA;
L_1FDD9EA:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + 0x14u)) | (uint32_t)0x1000000u), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    goto L_1FDD9FD;
L_1FDD9F6:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + 0x14u)) & (uint32_t)0xFEFFFFFFu), &f)));
L_1FDD9FD:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1FDD9B0;
    goto L_1FDDA03;
L_1FDDA03:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FDDA04:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BD90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDA16u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDDA57;
    goto L_1FDDA20;
L_1FDDA20:
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDDA57;
    goto L_1FDDA29;
L_1FDDA29:
    esp = (uint32_t)((uint32_t)(esp));
L_1FDDA30:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x17u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FDDA51;
    goto L_1FDDA39;
L_1FDDA39:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDA42u; SPILL(); f_1FCA3A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BD90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDA4Eu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FDDA51:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDDA30;
    goto L_1FDDA57;
L_1FDDA57:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDA60u; SPILL(); f_1FC99B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDDA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDDA70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDA8Eu; SPILL(); f_1FDBC90(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDA9Cu; SPILL(); f_1FDBD30(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub32(TL32((uint32_t)(0x208C2D0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDDAC0;
    goto L_1FDDAAE;
L_1FDDAAE:
    (void)sub32(TL32((uint32_t)(0x208C2C8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDDADC;
    goto L_1FDDAB7;
L_1FDDAB7:
    (void)sub32(TL32((uint32_t)(0x208C2C0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDDB13;
    goto L_1FDDAC0;
L_1FDDAC0:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDAD9u; SPILL(); f_1FDC220(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1FDDADC:
    (void)sub32(TL32((uint32_t)(0x208C2C0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDDB13;
    goto L_1FDDAE5;
L_1FDDAE5:
    (void)sub32(TL32((uint32_t)(0x208C2C8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDDB43;
    goto L_1FDDAEE;
L_1FDDAEE:
    (void)sub32(TL32((uint32_t)(0x208C2D0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDDB43;
    goto L_1FDDAF7;
L_1FDDAF7:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    ST(0) = ST(0) - MF64((uint32_t)(ebp + 0xFFFFFFE8u));
    fpush(c, MF64((uint32_t)(0x208C868u)));
    ST(0) = ST(0) + ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(0x206B1B0u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FDDB43;
    goto L_1FDDB13;
L_1FDDB13:
    fpush(c, 1.0);
    eax = (uint32_t)((uint32_t)0x3u);
L_1FDDB1A:
    eax = (uint32_t)(dec32(eax, &f));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) - MF64((uint32_t)(esi + eax*8));
    MF64((uint32_t)(esi + eax*8)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FDDB1A;
    goto L_1FDDB25;
L_1FDDB25:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDB40u; SPILL(); f_1FDC220(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1FDDB43:
    eax = (uint32_t)(TL32((uint32_t)(0x208C9C4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDB4Fu; SPILL(); f_1FD26A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208C9C4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDB5Fu; SPILL(); f_1FD26A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDDB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDDB70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDDE5E;
    goto L_1FDDBA6;
L_1FDDBA6:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDBB3u; SPILL(); f_1FD4F80(c); RELOAD();
    MF64((uint32_t)(ebp + 0xFFFFFFB4u)) = ST(0);
    ST(0) = ST(0) * ST(0);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, 1.0);
    ST(1) = ST(0) - ST(1); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFF9Cu)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FDDBC5u; SPILL(); f_1FC9070(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1FDDBE8;
    goto L_1FDDBD3;
L_1FDDBD3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BE7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDBE3u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1FDDC0F;
L_1FDDBE8:
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1FDDC09;
    goto L_1FDDBED;
L_1FDDBED:
    (void)sub32(TL32((uint32_t)(0x208C218u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1FDDC09;
    goto L_1FDDBF6;
L_1FDDBF6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = 0x206BE70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDC04u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FDDC0F;
L_1FDDC09:
    TS32((uint32_t)(0x208CA84u), (uint32_t)(inc32(TL32((uint32_t)(0x208CA84u)), &f)));
L_1FDDC0F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BE58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDC25u; SPILL(); f_2036F4F(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x208C868u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x2062BB0u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFF94u)) = ST(0); fpop(c);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDDDF8;
    goto L_1FDDC43;
L_1FDDC43:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDDDF8;
    goto L_1FDDC56;
L_1FDDC56:
    goto L_1FDDC60;
L_1FDDC60:
    TS32((uint32_t)(0x208CD88u), (uint32_t)(add32(TL32((uint32_t)(0x208CD88u)), (uint32_t)0x2u, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDC79u; SPILL(); f_1FD41D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDC87u; SPILL(); f_1FD41D0(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF94u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF9Cu)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFACu)));
    ST(0) = ST(0) * MF64((uint32_t)(ebp + 0xFFFFFFB4u));
    ST(0) = ST(0) - MF64((uint32_t)(ebp + 0xFFFFFFA4u));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FDDCB0u; SPILL(); f_1FC40D0(c); RELOAD();
    MF64((uint32_t)(ebp + 0xFFFFFF8Cu)) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF94u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF9Cu)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFA4u)));
    ST(0) = ST(0) * MF64((uint32_t)(ebp + 0xFFFFFFB4u));
    ST(0) = ST(0) - MF64((uint32_t)(ebp + 0xFFFFFFACu));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FDDCDCu; SPILL(); f_1FC40D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDDCEF;
    goto L_1FDDCE5;
L_1FDDCE5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDDD79;
    goto L_1FDDCEF;
L_1FDDCEF:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    { double v_ = ST(0); fpush(c, v_); }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1FDDCF7:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FDDD37;
    goto L_1FDDD01;
L_1FDDD01:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
L_1FDDD16:
    fpush(c, MF64((uint32_t)(esi + eax + 0xFFFFFFF8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(eax));
    fpush(c, MF64((uint32_t)(edi + eax)));
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(ebx + eax)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FDDD16;
    goto L_1FDDD2E;
L_1FDDD2E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
L_1FDDD37:
    (void)sub32(TL32((uint32_t)(0x208C2B4u)), (uint32_t)0x3u, &f);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if ((!f.zf && f.sf == f.of)) goto L_1FDDD81;
    goto L_1FDDD44;
L_1FDDD44:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDD50u; SPILL(); f_1FDCE70(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFDCu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206BE40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDD74u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    goto L_1FDDDB0;
L_1FDDD79:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF8Cu)));
    goto L_1FDDCF7;
L_1FDDD81:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE4u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFDCu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206BE24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDDADu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_1FDDDB0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFC4u)), &f));
    if (f.zf) goto L_1FDDDCD;
    goto L_1FDDDB8;
L_1FDDDB8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDDC1u; SPILL(); f_1FCA3A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BE0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_1FDDDE0;
L_1FDDDCD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDDD6u; SPILL(); f_1FCA3A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = 0x206BDFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1FDDDE0:
    esp -= 4; M32(esp) = 0x1FDDDE5u; SPILL(); f_2036F4F(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDDC60;
    goto L_1FDDDF8;
L_1FDDDF8:
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1FDDE26;
    goto L_1FDDE02;
L_1FDDE02:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206B2A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    goto L_1FDDE56;
L_1FDDE26:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1FDDE5E;
    goto L_1FDDE2B;
L_1FDDE2B:
    (void)sub32(TL32((uint32_t)(0x208C218u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1FDDE5E;
    goto L_1FDDE34;
L_1FDDE34:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206BDDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1FDDE56:
    esp -= 4; M32(esp) = 0x1FDDE5Bu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_1FDDE5E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FDDE6Bu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDDE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDDE70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDDF9B;
    goto L_1FDDE9C;
L_1FDDE9C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDEA7u; SPILL(); f_1FDCE70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDEB1u; SPILL(); f_1FDCE70(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFDCu)));
    ST(0) = ST(0) - MF64((uint32_t)(ebp + 0xFFFFFFBCu));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ST(0) = fabs(ST(0));
    fpush(c, MF64((uint32_t)(0x205E9A8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((!f.cf && !f.zf)) goto L_1FDDEF2;
    goto L_1FDDEC8;
L_1FDDEC8:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFE4u)));
    ST(0) = ST(0) - MF64((uint32_t)(ebp + 0xFFFFFFC4u));
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((!f.cf && !f.zf)) goto L_1FDDEF2;
    goto L_1FDDED4;
L_1FDDED4:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    ST(0) = ST(0) - MF64((uint32_t)(ebp + 0xFFFFFFCCu));
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FDDEF4;
    goto L_1FDDEE2;
L_1FDDEE2:
    { uint32_t v_ = 0x206BEC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDEEDu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1FDDF37;
L_1FDDEF2:
    ST(0) = ST(0); fpop(c);
L_1FDDEF4:
    { uint32_t v_ = 0x206BEB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDEFFu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)(logic32(0, &f));
L_1FDDF04:
    fpush(c, MF64((uint32_t)(ebp + edi*8 + 0xFFFFFFBCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206B348u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDF19u; SPILL(); f_2036F4F(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1FDDF04;
    goto L_1FDDF22;
L_1FDDF22:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDF28u; SPILL(); f_1FCA3A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BEA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDF34u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FDDF37:
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1FDDF40:
    fpush(c, MF64((uint32_t)(ebp + edi*8 + 0xFFFFFFDCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206B348u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDF55u; SPILL(); f_2036F4F(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1FDDF40;
    goto L_1FDDF5E;
L_1FDDF5E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDF67u; SPILL(); f_1FCA3A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BEA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDF73u; SPILL(); f_2036F4F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206BE90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDF97u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1FDDF9B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FDDFA7u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDDFB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDDFB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDFBDu; SPILL(); f_1FCA3A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDDFD2u; SPILL(); f_1FDCA70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDDFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDDFE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE003u; SPILL(); f_1FDCE70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(logic32(0, &f));
    goto L_1FDE010;
L_1FDE010:
    fpush(c, MF64((uint32_t)(ebp + esi*8 + 0xFFFFFFDCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x206B348u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE025u; SPILL(); f_2036F4F(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1FDE010;
    goto L_1FDE02E;
L_1FDE02E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE034u; SPILL(); f_1FCA3A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BEA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE040u; SPILL(); f_2036F4F(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FDE050u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDE060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDE060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x208CABCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE074u; SPILL(); f_1FC9070(c); RELOAD();
    esi = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(0x208C414u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE089u; SPILL(); f_1FC98D0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FDE095u; SPILL(); f_1FC91F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE0A6u; SPILL(); f_1FDD1C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDE0E3;
    goto L_1FDE0B0;
L_1FDE0B0:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDE0E3;
    goto L_1FDE0BA;
L_1FDE0BA:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FDE0C0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDE0CCu; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1FDE0DD;
    goto L_1FDE0D3;
L_1FDE0D3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx + eax*4 + 0x4u), (uint32_t)(ecx));
L_1FDE0DD:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDE0C0;
    goto L_1FDE0E3;
L_1FDE0E3:
    (void)sub32(TL32((uint32_t)(0x208C244u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDE102;
    goto L_1FDE0EC;
L_1FDE0EC:
    (void)sub32(TL32((uint32_t)(0x208C240u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDE102;
    goto L_1FDE0F5;
L_1FDE0F5:
    (void)sub32(TL32((uint32_t)(0x208C408u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDE1B3;
    goto L_1FDE102;
L_1FDE102:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FDE154;
    goto L_1FDE106;
L_1FDE106:
    (void)sub32(TL32((uint32_t)(ebx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDE154;
    goto L_1FDE10C;
L_1FDE10C:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDE11F;
    goto L_1FDE112;
L_1FDE112:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE118u; SPILL(); f_1FDCFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDE14D;
    goto L_1FDE11F;
L_1FDE11F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDE14D;
    goto L_1FDE126;
L_1FDE126:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDE14D;
    goto L_1FDE130;
L_1FDE130:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDE139u; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1FDE147;
    goto L_1FDE140;
L_1FDE140:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + eax*4 + 0x4u), (uint32_t)(esi));
L_1FDE147:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDE130;
    goto L_1FDE14D;
L_1FDE14D:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1FDE106;
    goto L_1FDE154;
L_1FDE154:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1FDE1B3;
    goto L_1FDE15B;
L_1FDE15B:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDE1B3;
    goto L_1FDE165;
L_1FDE165:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FDE17B;
    goto L_1FDE16E;
L_1FDE16E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE174u; SPILL(); f_1FDCFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDE1AD;
    goto L_1FDE17B;
L_1FDE17B:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDE1AD;
    goto L_1FDE182;
L_1FDE182:
    edi = (uint32_t)((uint32_t)(esi + 0x4u));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDE1AD;
    goto L_1FDE18B;
L_1FDE18B:
    goto L_1FDE190;
L_1FDE190:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1FDE199u; SPILL(); f_1FCA3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1FDE1A7;
    goto L_1FDE1A0;
L_1FDE1A0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx + eax*4 + 0x4u), (uint32_t)(esi));
L_1FDE1A7:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDE190;
    goto L_1FDE1AD;
L_1FDE1AD:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FDE165;
    goto L_1FDE1B3;
L_1FDE1B3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE1BCu; SPILL(); f_1FC99B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDE1F0;
    goto L_1FDE1C6;
L_1FDE1C6:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE1CFu; SPILL(); f_1FC9070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDE1F0;
    goto L_1FDE1D6;
L_1FDE1D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
L_1FDE1E0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDE1E5;
    goto L_1FDE1E4;
L_1FDE1E4:
    edx = (uint32_t)(inc32(edx, &f));
L_1FDE1E5:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1FDE1E0;
    goto L_1FDE1EE;
L_1FDE1EE:
    goto L_1FDE1F3;
L_1FDE1F0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1FDE1F3:
    (void)sub32(TL32((uint32_t)(0x208C1F8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDE222;
    goto L_1FDE1FC;
L_1FDE1FC:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x208C428u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x208C528u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BEE4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE21Du; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    goto L_1FDE23A;
L_1FDE222:
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BEDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE237u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FDE23A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDE28E;
    goto L_1FDE241;
L_1FDE241:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1FDE24Cu; SPILL(); f_1FC9070(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FDE28E;
    goto L_1FDE255;
L_1FDE255:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDE282;
    goto L_1FDE259;
L_1FDE259:
    (void)sub32(TL32((uint32_t)(0x208C1F8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDE273;
    goto L_1FDE262;
L_1FDE262:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x206BED8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE270u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDE273:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE27Fu; SPILL(); f_1FDDFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FDE282:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + esi*4 + 0x8u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_1FDE255;
    goto L_1FDE28E;
L_1FDE28E:
    (void)sub32(TL32((uint32_t)(0x208C1F8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1FDE2AB;
    goto L_1FDE29A;
L_1FDE29A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x206BED0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE2A8u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDE2AB:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE2B4u; SPILL(); f_1FC99B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDE2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDE2C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x54u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDE348;
    goto L_1FDE2F1;
L_1FDE2F1:
    fpush(c, 0.0);
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    esi = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ebx);
    esi = (uint32_t)(sub32(esi, edx, &f));
L_1FDE306:
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDE31D;
    goto L_1FDE30B;
L_1FDE30B:
    edx = (uint32_t)((uint32_t)(esi + eax*8));
    edx = (uint32_t)((uint32_t)(ebp + edx + 0xFFFFFFDCu));
    fpush(c, MF64((uint32_t)(edx + ecx)));
    ST(0) = ST(0) - MF64((uint32_t)(edx));
    MF64((uint32_t)(ebp + eax*8 + 0xFFFFFFDCu)) = ST(0); fpop(c);
    goto L_1FDE33F;
L_1FDE31D:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FDE33B;
    goto L_1FDE323;
L_1FDE323:
    edx = (uint32_t)((uint32_t)(eax*8));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    fpush(c, MF64((uint32_t)(ebp + ebx + 0xFFFFFFDCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    MF64((uint32_t)(ebp + edx + 0xFFFFFFDCu)) = ST(0); fpop(c);
    goto L_1FDE33F;
L_1FDE33B:
    MF64((uint32_t)(ebp + eax*8 + 0xFFFFFFDCu)) = ST(0);
L_1FDE33F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FDE306;
    goto L_1FDE343;
L_1FDE343:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    ST(0) = ST(0); fpop(c);
L_1FDE348:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDE364;
    goto L_1FDE34C;
L_1FDE34C:
    eax = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE361u; SPILL(); f_1FD51A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1FDE364:
    ecx = (uint32_t)(TL32((uint32_t)(0x208C40Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FDE391;
    goto L_1FDE36E;
L_1FDE36E:
    fpush(c, MF64((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    eax = (uint32_t)((uint32_t)(ebx + ecx*8));
    esi = (uint32_t)(sub32(esi, ebx, &f));
L_1FDE37E:
    fpush(c, MF64((uint32_t)(edx + eax + 0xFFFFFFF8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(eax));
    MF64((uint32_t)(esi + eax)) = ST(0); fpop(c);
    if (!f.zf) goto L_1FDE37E;
    goto L_1FDE38F;
L_1FDE38F:
    ST(0) = ST(0); fpop(c);
L_1FDE391:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE3A3u; SPILL(); f_1FDDE70(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FDE3B3u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDE3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDE3C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    fpush(c, 1.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    fpush(c, 0.0);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFD0u)) = ST(0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(ebp + 0xFFFFFFD8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0x18u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE401u; SPILL(); f_1FDE2C0(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ST(0) = -ST(0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE41Fu; SPILL(); f_1FDE2C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FDE430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FDE430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FDE4C9;
    goto L_1FDE43F;
L_1FDE43F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BF4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE457u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x2000000u), &f);
    if (f.zf) goto L_1FDE471;
    goto L_1FDE463;
L_1FDE463:
    { uint32_t v_ = 0x206BF44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE46Eu; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDE471:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_1FDE488;
    goto L_1FDE47A;
L_1FDE47A:
    { uint32_t v_ = 0x206BF38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE485u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1FDE488:
    { uint32_t v_ = 0x20552A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE493u; SPILL(); f_2036F4F(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BF20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE4A1u; SPILL(); f_1FDCCB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FDE4C8;
    goto L_1FDE4AB;
L_1FDE4AB:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FDE4C8;
    goto L_1FDE4B2;
L_1FDE4B2:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x206BF00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FDE4C5u; SPILL(); f_2036F4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1FDE4C8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FDE4C9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


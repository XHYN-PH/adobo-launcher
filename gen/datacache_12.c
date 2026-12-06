#include "funcs_datacache.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2715070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715070:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E528u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27150C5;
    goto L_2715080;
L_2715080:
    TS32((uint32_t)(0x273E528u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E528u)) | eax), &f)));
    { uint32_t v_ = 0x2728C30u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E50Cu), (uint32_t)((uint32_t)0x272BC4Cu));
    TS32((uint32_t)(0x273E514u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E518u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E51Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E520u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E524u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E510u), (uint32_t)((uint32_t)0xCu));
    esp -= 4; M32(esp) = 0x27150C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27150C5:
    TS32((uint32_t)(0x2732930u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732928u), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(0x2732924u), (uint32_t)((uint32_t)0x273460Cu));
    eax = (uint32_t)((uint32_t)0x2732924u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27150F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27150F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E548u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715145;
    goto L_2715100;
L_2715100:
    TS32((uint32_t)(0x273E548u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E548u)) | eax), &f)));
    { uint32_t v_ = 0x2728C40u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E52Cu), (uint32_t)((uint32_t)0x272BC3Cu));
    TS32((uint32_t)(0x273E534u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E538u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E53Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E540u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E544u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E530u), (uint32_t)((uint32_t)0xDu));
    esp -= 4; M32(esp) = 0x2715142u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715145:
    TS32((uint32_t)(0x2732948u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732940u), (uint32_t)((uint32_t)0x12u));
    TS32((uint32_t)(0x273293Cu), (uint32_t)((uint32_t)0x27347B4u));
    eax = (uint32_t)((uint32_t)0x273293Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715170:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E568u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27151C5;
    goto L_2715180;
L_2715180:
    TS32((uint32_t)(0x273E568u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E568u)) | eax), &f)));
    { uint32_t v_ = 0x2728C50u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E54Cu), (uint32_t)((uint32_t)0x272BC28u));
    TS32((uint32_t)(0x273E554u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E558u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E55Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E560u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E564u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E550u), (uint32_t)((uint32_t)0x13u));
    esp -= 4; M32(esp) = 0x27151C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27151C5:
    TS32((uint32_t)(0x2732960u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732958u), (uint32_t)((uint32_t)0xBu));
    TS32((uint32_t)(0x2732954u), (uint32_t)((uint32_t)0x2734C2Cu));
    eax = (uint32_t)((uint32_t)0x2732954u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27151F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27151F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E588u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715245;
    goto L_2715200;
L_2715200:
    TS32((uint32_t)(0x273E588u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E588u)) | eax), &f)));
    { uint32_t v_ = 0x2728C60u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E56Cu), (uint32_t)((uint32_t)0x272BC10u));
    TS32((uint32_t)(0x273E574u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E578u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E57Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E580u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E584u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E570u), (uint32_t)((uint32_t)0x17u));
    esp -= 4; M32(esp) = 0x2715242u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715245:
    TS32((uint32_t)(0x2732978u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732970u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(0x273296Cu), (uint32_t)((uint32_t)0x2734EFCu));
    eax = (uint32_t)((uint32_t)0x273296Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715270:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E5A8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27152C5;
    goto L_2715280;
L_2715280:
    TS32((uint32_t)(0x273E5A8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E5A8u)) | eax), &f)));
    { uint32_t v_ = 0x2728C70u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E58Cu), (uint32_t)((uint32_t)0x272BBF8u));
    TS32((uint32_t)(0x273E594u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E598u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E59Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E5A0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E5A4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E590u), (uint32_t)((uint32_t)0x17u));
    esp -= 4; M32(esp) = 0x27152C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27152C5:
    TS32((uint32_t)(0x2732990u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732988u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(0x2732984u), (uint32_t)((uint32_t)0x273502Cu));
    eax = (uint32_t)((uint32_t)0x2732984u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27152F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27152F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E5C8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715345;
    goto L_2715300;
L_2715300:
    TS32((uint32_t)(0x273E5C8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E5C8u)) | eax), &f)));
    { uint32_t v_ = 0x2728C80u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E5ACu), (uint32_t)((uint32_t)0x272BBE4u));
    TS32((uint32_t)(0x273E5B4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E5B8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E5BCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E5C0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E5C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E5B0u), (uint32_t)((uint32_t)0x13u));
    esp -= 4; M32(esp) = 0x2715342u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715345:
    TS32((uint32_t)(0x27329A8u), (uint32_t)(esi));
    TS32((uint32_t)(0x27329A0u), (uint32_t)((uint32_t)0x1Eu));
    TS32((uint32_t)(0x273299Cu), (uint32_t)((uint32_t)0x273511Cu));
    eax = (uint32_t)((uint32_t)0x273299Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715370:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E5E8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27153C5;
    goto L_2715380;
L_2715380:
    TS32((uint32_t)(0x273E5E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E5E8u)) | eax), &f)));
    { uint32_t v_ = 0x2728C90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E5CCu), (uint32_t)((uint32_t)0x272BBD0u));
    TS32((uint32_t)(0x273E5D4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E5D8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E5DCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E5E0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E5E4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E5D0u), (uint32_t)((uint32_t)0x12u));
    esp -= 4; M32(esp) = 0x27153C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27153C5:
    TS32((uint32_t)(0x27329C0u), (uint32_t)(esi));
    TS32((uint32_t)(0x27329B8u), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(0x27329B4u), (uint32_t)((uint32_t)0x2735864u));
    eax = (uint32_t)((uint32_t)0x27329B4u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27153F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27153F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E608u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715445;
    goto L_2715400;
L_2715400:
    TS32((uint32_t)(0x273E608u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E608u)) | eax), &f)));
    { uint32_t v_ = 0x2728CA0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E5ECu), (uint32_t)((uint32_t)0x272BBB8u));
    TS32((uint32_t)(0x273E5F4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E5F8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E5FCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E600u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E604u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E5F0u), (uint32_t)((uint32_t)0x17u));
    esp -= 4; M32(esp) = 0x2715442u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715445:
    TS32((uint32_t)(0x27329D8u), (uint32_t)(esi));
    TS32((uint32_t)(0x27329D0u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(0x27329CCu), (uint32_t)((uint32_t)0x27359CCu));
    eax = (uint32_t)((uint32_t)0x27329CCu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E628u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27154C5;
    goto L_2715480;
L_2715480:
    TS32((uint32_t)(0x273E628u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E628u)) | eax), &f)));
    { uint32_t v_ = 0x2728CB0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E60Cu), (uint32_t)((uint32_t)0x272BBA0u));
    TS32((uint32_t)(0x273E614u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E618u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E61Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E620u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E624u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E610u), (uint32_t)((uint32_t)0x17u));
    esp -= 4; M32(esp) = 0x27154C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27154C5:
    TS32((uint32_t)(0x27329F0u), (uint32_t)(esi));
    TS32((uint32_t)(0x27329E8u), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(0x27329E4u), (uint32_t)((uint32_t)0x2735AFCu));
    eax = (uint32_t)((uint32_t)0x27329E4u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27154F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27154F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E648u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715545;
    goto L_2715500;
L_2715500:
    TS32((uint32_t)(0x273E648u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E648u)) | eax), &f)));
    { uint32_t v_ = 0x2728CC0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E62Cu), (uint32_t)((uint32_t)0x272BB8Cu));
    TS32((uint32_t)(0x273E634u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E638u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E63Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E640u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E644u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E630u), (uint32_t)((uint32_t)0x13u));
    esp -= 4; M32(esp) = 0x2715542u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715545:
    TS32((uint32_t)(0x2732A08u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732A00u), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(0x27329FCu), (uint32_t)((uint32_t)0x2735CDCu));
    eax = (uint32_t)((uint32_t)0x27329FCu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715570:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E668u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27155C5;
    goto L_2715580;
L_2715580:
    TS32((uint32_t)(0x273E668u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E668u)) | eax), &f)));
    { uint32_t v_ = 0x2728CD0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E64Cu), (uint32_t)((uint32_t)0x272BB78u));
    TS32((uint32_t)(0x273E654u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E658u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E65Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E660u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E664u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E650u), (uint32_t)((uint32_t)0x12u));
    esp -= 4; M32(esp) = 0x27155C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27155C5:
    TS32((uint32_t)(0x2732A20u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732A18u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(0x2732A14u), (uint32_t)((uint32_t)0x2735E44u));
    eax = (uint32_t)((uint32_t)0x2732A14u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27155F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27155F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E688u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715645;
    goto L_2715600;
L_2715600:
    TS32((uint32_t)(0x273E688u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E688u)) | eax), &f)));
    { uint32_t v_ = 0x2728CE0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E66Cu), (uint32_t)((uint32_t)0x272BB5Cu));
    TS32((uint32_t)(0x273E674u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E678u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E67Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E680u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E684u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E670u), (uint32_t)((uint32_t)0x19u));
    esp -= 4; M32(esp) = 0x2715642u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715645:
    TS32((uint32_t)(0x2732A38u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732A30u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(0x2732A2Cu), (uint32_t)((uint32_t)0x2735F34u));
    eax = (uint32_t)((uint32_t)0x2732A2Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715670:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E6A8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27156C5;
    goto L_2715680;
L_2715680:
    TS32((uint32_t)(0x273E6A8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E6A8u)) | eax), &f)));
    { uint32_t v_ = 0x2728CF0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E68Cu), (uint32_t)((uint32_t)0x272BB4Cu));
    TS32((uint32_t)(0x273E694u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E698u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E69Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E6A0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E6A4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E690u), (uint32_t)((uint32_t)0xDu));
    esp -= 4; M32(esp) = 0x27156C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27156C5:
    TS32((uint32_t)(0x2732A50u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732A48u), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(0x2732A44u), (uint32_t)((uint32_t)0x2736024u));
    eax = (uint32_t)((uint32_t)0x2732A44u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27156F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27156F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E6C8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2715742;
    goto L_27156FC;
L_27156FC:
    TS32((uint32_t)(0x273E6C8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E6C8u)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = 0x2728D00u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E6ACu), (uint32_t)((uint32_t)0x272BB34u));
    TS32((uint32_t)(0x273E6B4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E6B8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E6BCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E6C0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E6C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E6B0u), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x271573Fu; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715742:
    TS32((uint32_t)(0x2732A68u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732A60u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(0x2732A5Cu), (uint32_t)((uint32_t)0x27361CCu));
    eax = (uint32_t)((uint32_t)0x2732A5Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715770:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E6E8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27157C5;
    goto L_2715780;
L_2715780:
    TS32((uint32_t)(0x273E6E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E6E8u)) | eax), &f)));
    { uint32_t v_ = 0x2728D10u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E6CCu), (uint32_t)((uint32_t)0x272BB1Cu));
    TS32((uint32_t)(0x273E6D4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E6D8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E6DCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E6E0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E6E4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E6D0u), (uint32_t)((uint32_t)0x17u));
    esp -= 4; M32(esp) = 0x27157C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27157C5:
    TS32((uint32_t)(0x2732A80u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732A78u), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(0x2732A74u), (uint32_t)((uint32_t)0x2736244u));
    eax = (uint32_t)((uint32_t)0x2732A74u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27157F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27157F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E708u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715845;
    goto L_2715800;
L_2715800:
    TS32((uint32_t)(0x273E708u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E708u)) | eax), &f)));
    { uint32_t v_ = 0x2728D20u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E6ECu), (uint32_t)((uint32_t)0x272BB04u));
    TS32((uint32_t)(0x273E6F4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E6F8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E6FCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E700u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E704u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E6F0u), (uint32_t)((uint32_t)0x15u));
    esp -= 4; M32(esp) = 0x2715842u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715845:
    TS32((uint32_t)(0x2732A98u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732A90u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x2732A8Cu), (uint32_t)((uint32_t)0x273649Cu));
    eax = (uint32_t)((uint32_t)0x2732A8Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715870:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E728u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27158C5;
    goto L_2715880;
L_2715880:
    TS32((uint32_t)(0x273E728u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E728u)) | eax), &f)));
    { uint32_t v_ = 0x2728D30u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E70Cu), (uint32_t)((uint32_t)0x272BAF0u));
    TS32((uint32_t)(0x273E714u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E718u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E71Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E720u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E724u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E710u), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x27158C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27158C5:
    TS32((uint32_t)(0x2732AB0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732AA8u), (uint32_t)((uint32_t)0x16u));
    TS32((uint32_t)(0x2732AA4u), (uint32_t)((uint32_t)0x2736554u));
    eax = (uint32_t)((uint32_t)0x2732AA4u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27158F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27158F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E748u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715945;
    goto L_2715900;
L_2715900:
    TS32((uint32_t)(0x273E748u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E748u)) | eax), &f)));
    { uint32_t v_ = 0x2728D40u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E72Cu), (uint32_t)((uint32_t)0x272BADCu));
    TS32((uint32_t)(0x273E734u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E738u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E73Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E740u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E744u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E730u), (uint32_t)((uint32_t)0x12u));
    esp -= 4; M32(esp) = 0x2715942u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715945:
    TS32((uint32_t)(0x2732AC8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732AC0u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(0x2732ABCu), (uint32_t)((uint32_t)0x2736ABCu));
    eax = (uint32_t)((uint32_t)0x2732ABCu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715970:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E768u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27159C5;
    goto L_2715980;
L_2715980:
    TS32((uint32_t)(0x273E768u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E768u)) | eax), &f)));
    { uint32_t v_ = 0x2728D50u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E74Cu), (uint32_t)((uint32_t)0x272BAC4u));
    TS32((uint32_t)(0x273E754u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E758u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E75Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E760u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E764u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E750u), (uint32_t)((uint32_t)0x14u));
    esp -= 4; M32(esp) = 0x27159C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27159C5:
    TS32((uint32_t)(0x2732AE0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732AD8u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(0x2732AD4u), (uint32_t)((uint32_t)0x2736BACu));
    eax = (uint32_t)((uint32_t)0x2732AD4u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27159F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27159F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E788u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715A45;
    goto L_2715A00;
L_2715A00:
    TS32((uint32_t)(0x273E788u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E788u)) | eax), &f)));
    { uint32_t v_ = 0x2728D60u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E76Cu), (uint32_t)((uint32_t)0x272BAB0u));
    TS32((uint32_t)(0x273E774u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E778u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E77Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E780u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E784u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E770u), (uint32_t)((uint32_t)0x10u));
    esp -= 4; M32(esp) = 0x2715A42u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715A45:
    TS32((uint32_t)(0x2732AF8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732AF0u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x2732AECu), (uint32_t)((uint32_t)0x2736CDCu));
    eax = (uint32_t)((uint32_t)0x2732AECu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715A70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E7A8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715AC5;
    goto L_2715A80;
L_2715A80:
    TS32((uint32_t)(0x273E7A8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E7A8u)) | eax), &f)));
    { uint32_t v_ = 0x2728D70u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E78Cu), (uint32_t)((uint32_t)0x272BA94u));
    TS32((uint32_t)(0x273E794u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E798u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E79Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E7A0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E7A4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E790u), (uint32_t)((uint32_t)0x1Au));
    esp -= 4; M32(esp) = 0x2715AC2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715AC5:
    TS32((uint32_t)(0x2732B10u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732B08u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x2732B04u), (uint32_t)((uint32_t)0x2736D94u));
    eax = (uint32_t)((uint32_t)0x2732B04u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715AF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E7C8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715B45;
    goto L_2715B00;
L_2715B00:
    TS32((uint32_t)(0x273E7C8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E7C8u)) | eax), &f)));
    { uint32_t v_ = 0x2728D80u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E7ACu), (uint32_t)((uint32_t)0x272BA84u));
    TS32((uint32_t)(0x273E7B4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E7B8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E7BCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E7C0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E7C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E7B0u), (uint32_t)((uint32_t)0xFu));
    esp -= 4; M32(esp) = 0x2715B42u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715B45:
    TS32((uint32_t)(0x2732B28u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732B20u), (uint32_t)((uint32_t)0x1Bu));
    TS32((uint32_t)(0x2732B1Cu), (uint32_t)((uint32_t)0x2736E4Cu));
    eax = (uint32_t)((uint32_t)0x2732B1Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715B70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E7E8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715BC5;
    goto L_2715B80;
L_2715B80:
    TS32((uint32_t)(0x273E7E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E7E8u)) | eax), &f)));
    { uint32_t v_ = 0x2728D90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E7CCu), (uint32_t)((uint32_t)0x272BA70u));
    TS32((uint32_t)(0x273E7D4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E7D8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E7DCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E7E0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E7E4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E7D0u), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x2715BC2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715BC5:
    TS32((uint32_t)(0x2732B40u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732B38u), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(0x2732B34u), (uint32_t)((uint32_t)0x27374DCu));
    eax = (uint32_t)((uint32_t)0x2732B34u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715BF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E808u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715C45;
    goto L_2715C00;
L_2715C00:
    TS32((uint32_t)(0x273E808u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E808u)) | eax), &f)));
    { uint32_t v_ = 0x2728DA0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E7ECu), (uint32_t)((uint32_t)0x272BA5Cu));
    TS32((uint32_t)(0x273E7F4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E7F8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E7FCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E800u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E804u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E7F0u), (uint32_t)((uint32_t)0x10u));
    esp -= 4; M32(esp) = 0x2715C42u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715C45:
    TS32((uint32_t)(0x2732B58u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732B50u), (uint32_t)((uint32_t)0x27u));
    TS32((uint32_t)(0x2732B4Cu), (uint32_t)((uint32_t)0x27376BCu));
    eax = (uint32_t)((uint32_t)0x2732B4Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715C70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E828u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715CC5;
    goto L_2715C80;
L_2715C80:
    TS32((uint32_t)(0x273E828u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E828u)) | eax), &f)));
    { uint32_t v_ = 0x2728DB0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E80Cu), (uint32_t)((uint32_t)0x272BA4Cu));
    TS32((uint32_t)(0x273E814u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E818u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E81Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E820u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E824u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E810u), (uint32_t)((uint32_t)0xEu));
    esp -= 4; M32(esp) = 0x2715CC2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715CC5:
    TS32((uint32_t)(0x2732B70u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732B68u), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(0x2732B64u), (uint32_t)((uint32_t)0x273801Cu));
    eax = (uint32_t)((uint32_t)0x2732B64u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715CF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E848u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715D45;
    goto L_2715D00;
L_2715D00:
    TS32((uint32_t)(0x273E848u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E848u)) | eax), &f)));
    { uint32_t v_ = 0x2728DC0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E82Cu), (uint32_t)((uint32_t)0x272BA38u));
    TS32((uint32_t)(0x273E834u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E838u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E83Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E840u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E844u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E830u), (uint32_t)((uint32_t)0x12u));
    esp -= 4; M32(esp) = 0x2715D42u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715D45:
    TS32((uint32_t)(0x2732B88u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732B80u), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(0x2732B7Cu), (uint32_t)((uint32_t)0x2738184u));
    eax = (uint32_t)((uint32_t)0x2732B7Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715D70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E868u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715DC5;
    goto L_2715D80;
L_2715D80:
    TS32((uint32_t)(0x273E868u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E868u)) | eax), &f)));
    { uint32_t v_ = 0x2728DD0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E84Cu), (uint32_t)((uint32_t)0x272BA28u));
    TS32((uint32_t)(0x273E854u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E858u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E85Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E860u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E864u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E850u), (uint32_t)((uint32_t)0xFu));
    esp -= 4; M32(esp) = 0x2715DC2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715DC5:
    TS32((uint32_t)(0x2732BA0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732B98u), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(0x2732B94u), (uint32_t)((uint32_t)0x2738364u));
    eax = (uint32_t)((uint32_t)0x2732B94u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715DF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E888u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715E45;
    goto L_2715E00;
L_2715E00:
    TS32((uint32_t)(0x273E888u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E888u)) | eax), &f)));
    { uint32_t v_ = 0x2728DE0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E86Cu), (uint32_t)((uint32_t)0x272BA14u));
    TS32((uint32_t)(0x273E874u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E878u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E87Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E880u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E884u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E870u), (uint32_t)((uint32_t)0x12u));
    esp -= 4; M32(esp) = 0x2715E42u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715E45:
    TS32((uint32_t)(0x2732BB8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732BB0u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(0x2732BACu), (uint32_t)((uint32_t)0x27384CCu));
    eax = (uint32_t)((uint32_t)0x2732BACu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715E70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E8A8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715EC5;
    goto L_2715E80;
L_2715E80:
    TS32((uint32_t)(0x273E8A8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E8A8u)) | eax), &f)));
    { uint32_t v_ = 0x2728DF0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E88Cu), (uint32_t)((uint32_t)0x272BA04u));
    TS32((uint32_t)(0x273E894u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E898u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E89Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E8A0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E8A4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E890u), (uint32_t)((uint32_t)0xEu));
    esp -= 4; M32(esp) = 0x2715EC2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715EC5:
    TS32((uint32_t)(0x2732BD0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732BC8u), (uint32_t)((uint32_t)0xEu));
    TS32((uint32_t)(0x2732BC4u), (uint32_t)((uint32_t)0x27385FCu));
    eax = (uint32_t)((uint32_t)0x2732BC4u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715EF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E8C8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715F45;
    goto L_2715F00;
L_2715F00:
    TS32((uint32_t)(0x273E8C8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E8C8u)) | eax), &f)));
    { uint32_t v_ = 0x2728E00u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E8ACu), (uint32_t)((uint32_t)0x272B9E8u));
    TS32((uint32_t)(0x273E8B4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E8B8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E8BCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E8C0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E8C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E8B0u), (uint32_t)((uint32_t)0x19u));
    esp -= 4; M32(esp) = 0x2715F42u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715F45:
    TS32((uint32_t)(0x2732BE8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732BE0u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x2732BDCu), (uint32_t)((uint32_t)0x2738984u));
    eax = (uint32_t)((uint32_t)0x2732BDCu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715F70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E8E8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2715FC2;
    goto L_2715F7C;
L_2715F7C:
    TS32((uint32_t)(0x273E8E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E8E8u)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = 0x2728E10u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E8CCu), (uint32_t)((uint32_t)0x272B9D4u));
    TS32((uint32_t)(0x273E8D4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E8D8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E8DCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E8E0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E8E4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E8D0u), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x2715FBFu; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715FC2:
    TS32((uint32_t)(0x2732C00u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732BF8u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(0x2732BF4u), (uint32_t)((uint32_t)0x2738A3Cu));
    eax = (uint32_t)((uint32_t)0x2732BF4u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2715FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2715FF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E908u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716045;
    goto L_2716000;
L_2716000:
    TS32((uint32_t)(0x273E908u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E908u)) | eax), &f)));
    { uint32_t v_ = 0x2728E20u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E8ECu), (uint32_t)((uint32_t)0x272B9BCu));
    TS32((uint32_t)(0x273E8F4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E8F8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E8FCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E900u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E904u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E8F0u), (uint32_t)((uint32_t)0x17u));
    esp -= 4; M32(esp) = 0x2716042u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716045:
    TS32((uint32_t)(0x2732C18u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732C10u), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(0x2732C0Cu), (uint32_t)((uint32_t)0x2738AB4u));
    eax = (uint32_t)((uint32_t)0x2732C0Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716070:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E928u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27160C5;
    goto L_2716080;
L_2716080:
    TS32((uint32_t)(0x273E928u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E928u)) | eax), &f)));
    { uint32_t v_ = 0x2728E30u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E90Cu), (uint32_t)((uint32_t)0x272B9A0u));
    TS32((uint32_t)(0x273E914u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E918u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E91Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E920u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E924u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E910u), (uint32_t)((uint32_t)0x19u));
    esp -= 4; M32(esp) = 0x27160C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27160C5:
    TS32((uint32_t)(0x2732C30u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732C28u), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(0x2732C24u), (uint32_t)((uint32_t)0x2738C1Cu));
    eax = (uint32_t)((uint32_t)0x2732C24u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27160F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27160F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E948u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716145;
    goto L_2716100;
L_2716100:
    TS32((uint32_t)(0x273E948u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E948u)) | eax), &f)));
    { uint32_t v_ = 0x2728E40u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E92Cu), (uint32_t)((uint32_t)0x272B98Cu));
    TS32((uint32_t)(0x273E934u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E938u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E93Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E940u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E944u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E930u), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x2716142u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716145:
    TS32((uint32_t)(0x2732C48u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732C40u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(0x2732C3Cu), (uint32_t)((uint32_t)0x2738DFCu));
    eax = (uint32_t)((uint32_t)0x2732C3Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716170:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E968u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27161C5;
    goto L_2716180;
L_2716180:
    TS32((uint32_t)(0x273E968u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E968u)) | eax), &f)));
    { uint32_t v_ = 0x2728E50u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E94Cu), (uint32_t)((uint32_t)0x272B97Cu));
    TS32((uint32_t)(0x273E954u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E958u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E95Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E960u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E964u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E950u), (uint32_t)((uint32_t)0xFu));
    esp -= 4; M32(esp) = 0x27161C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27161C5:
    TS32((uint32_t)(0x2732C60u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732C58u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x2732C54u), (uint32_t)((uint32_t)0x2738EECu));
    eax = (uint32_t)((uint32_t)0x2732C54u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27161F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27161F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E988u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716245;
    goto L_2716200;
L_2716200:
    TS32((uint32_t)(0x273E988u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E988u)) | eax), &f)));
    { uint32_t v_ = 0x2728E60u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E96Cu), (uint32_t)((uint32_t)0x272B968u));
    TS32((uint32_t)(0x273E974u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E978u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E97Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E980u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E984u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E970u), (uint32_t)((uint32_t)0x10u));
    esp -= 4; M32(esp) = 0x2716242u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716245:
    TS32((uint32_t)(0x2732C78u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732C70u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(0x2732C6Cu), (uint32_t)((uint32_t)0x2738FA4u));
    eax = (uint32_t)((uint32_t)0x2732C6Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716270:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E9A8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27162C5;
    goto L_2716280;
L_2716280:
    TS32((uint32_t)(0x273E9A8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E9A8u)) | eax), &f)));
    { uint32_t v_ = 0x2728E70u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E98Cu), (uint32_t)((uint32_t)0x272B958u));
    TS32((uint32_t)(0x273E994u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E998u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E99Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E9A0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E9A4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E990u), (uint32_t)((uint32_t)0xFu));
    esp -= 4; M32(esp) = 0x27162C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27162C5:
    TS32((uint32_t)(0x2732C90u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732C88u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(0x2732C84u), (uint32_t)((uint32_t)0x27390D4u));
    eax = (uint32_t)((uint32_t)0x2732C84u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27162F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27162F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E9C8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716345;
    goto L_2716300;
L_2716300:
    TS32((uint32_t)(0x273E9C8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E9C8u)) | eax), &f)));
    { uint32_t v_ = 0x2728E80u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E9ACu), (uint32_t)((uint32_t)0x272B948u));
    TS32((uint32_t)(0x273E9B4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E9B8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E9BCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E9C0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E9C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E9B0u), (uint32_t)((uint32_t)0xEu));
    esp -= 4; M32(esp) = 0x2716342u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716345:
    TS32((uint32_t)(0x2732CA8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732CA0u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(0x2732C9Cu), (uint32_t)((uint32_t)0x27391C4u));
    eax = (uint32_t)((uint32_t)0x2732C9Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716370:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E9E8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27163C5;
    goto L_2716380;
L_2716380:
    TS32((uint32_t)(0x273E9E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E9E8u)) | eax), &f)));
    { uint32_t v_ = 0x2728E90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E9CCu), (uint32_t)((uint32_t)0x272B930u));
    TS32((uint32_t)(0x273E9D4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E9D8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E9DCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E9E0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E9E4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E9D0u), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x27163C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27163C5:
    TS32((uint32_t)(0x2732CC0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732CB8u), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(0x2732CB4u), (uint32_t)((uint32_t)0x27392B4u));
    eax = (uint32_t)((uint32_t)0x2732CB4u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27163F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27163F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EA08u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716445;
    goto L_2716400;
L_2716400:
    TS32((uint32_t)(0x273EA08u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EA08u)) | eax), &f)));
    { uint32_t v_ = 0x2728EA0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E9ECu), (uint32_t)((uint32_t)0x272B920u));
    TS32((uint32_t)(0x273E9F4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E9F8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E9FCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA00u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA04u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E9F0u), (uint32_t)((uint32_t)0xDu));
    esp -= 4; M32(esp) = 0x2716442u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716445:
    TS32((uint32_t)(0x2732CD8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732CD0u), (uint32_t)((uint32_t)0xCu));
    TS32((uint32_t)(0x2732CCCu), (uint32_t)((uint32_t)0x273941Cu));
    eax = (uint32_t)((uint32_t)0x2732CCCu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EA28u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27164C5;
    goto L_2716480;
L_2716480:
    TS32((uint32_t)(0x273EA28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EA28u)) | eax), &f)));
    { uint32_t v_ = 0x2728EB0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EA0Cu), (uint32_t)((uint32_t)0x272B904u));
    TS32((uint32_t)(0x273EA14u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA18u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA1Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA20u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA24u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA10u), (uint32_t)((uint32_t)0x18u));
    esp -= 4; M32(esp) = 0x27164C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27164C5:
    TS32((uint32_t)(0x2732CF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732CE8u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x2732CE4u), (uint32_t)((uint32_t)0x273972Cu));
    eax = (uint32_t)((uint32_t)0x2732CE4u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27164F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27164F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EA48u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716545;
    goto L_2716500;
L_2716500:
    TS32((uint32_t)(0x273EA48u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EA48u)) | eax), &f)));
    { uint32_t v_ = 0x2728EC0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EA2Cu), (uint32_t)((uint32_t)0x272B8F0u));
    TS32((uint32_t)(0x273EA34u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA38u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA3Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA40u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA44u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA30u), (uint32_t)((uint32_t)0x10u));
    esp -= 4; M32(esp) = 0x2716542u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716545:
    TS32((uint32_t)(0x2732D08u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732D00u), (uint32_t)((uint32_t)0x15u));
    TS32((uint32_t)(0x2732CFCu), (uint32_t)((uint32_t)0x27397E4u));
    eax = (uint32_t)((uint32_t)0x2732CFCu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716570:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EA68u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27165C5;
    goto L_2716580;
L_2716580:
    TS32((uint32_t)(0x273EA68u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EA68u)) | eax), &f)));
    { uint32_t v_ = 0x2728ED0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EA4Cu), (uint32_t)((uint32_t)0x272B8E0u));
    TS32((uint32_t)(0x273EA54u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA58u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA5Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA60u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA64u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA50u), (uint32_t)((uint32_t)0xDu));
    esp -= 4; M32(esp) = 0x27165C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27165C5:
    TS32((uint32_t)(0x2732D20u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732D18u), (uint32_t)((uint32_t)0xBu));
    TS32((uint32_t)(0x2732D14u), (uint32_t)((uint32_t)0x2739D0Cu));
    eax = (uint32_t)((uint32_t)0x2732D14u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27165F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27165F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EA88u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716645;
    goto L_2716600;
L_2716600:
    TS32((uint32_t)(0x273EA88u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EA88u)) | eax), &f)));
    { uint32_t v_ = 0x2728EE0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EA6Cu), (uint32_t)((uint32_t)0x272B8CCu));
    TS32((uint32_t)(0x273EA74u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA78u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA7Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA80u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA84u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA70u), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x2716642u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716645:
    TS32((uint32_t)(0x2732D38u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732D30u), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(0x2732D2Cu), (uint32_t)((uint32_t)0x2739FDCu));
    eax = (uint32_t)((uint32_t)0x2732D2Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716670:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EAA8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27166C5;
    goto L_2716680;
L_2716680:
    TS32((uint32_t)(0x273EAA8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EAA8u)) | eax), &f)));
    { uint32_t v_ = 0x2728EF0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EA8Cu), (uint32_t)((uint32_t)0x272B8B0u));
    TS32((uint32_t)(0x273EA94u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA98u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA9Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EAA0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EAA4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EA90u), (uint32_t)((uint32_t)0x19u));
    esp -= 4; M32(esp) = 0x27166C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27166C5:
    TS32((uint32_t)(0x2732D50u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732D48u), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(0x2732D44u), (uint32_t)((uint32_t)0x273A144u));
    eax = (uint32_t)((uint32_t)0x2732D44u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27166F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27166F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EAC8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716745;
    goto L_2716700;
L_2716700:
    TS32((uint32_t)(0x273EAC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EAC8u)) | eax), &f)));
    { uint32_t v_ = 0x2728F00u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EAACu), (uint32_t)((uint32_t)0x272B89Cu));
    TS32((uint32_t)(0x273EAB4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EAB8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EABCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EAC0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EAC4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EAB0u), (uint32_t)((uint32_t)0x13u));
    esp -= 4; M32(esp) = 0x2716742u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716745:
    TS32((uint32_t)(0x2732D68u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732D60u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x2732D5Cu), (uint32_t)((uint32_t)0x273A2ECu));
    eax = (uint32_t)((uint32_t)0x2732D5Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716770:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EAE8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27167C5;
    goto L_2716780;
L_2716780:
    TS32((uint32_t)(0x273EAE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EAE8u)) | eax), &f)));
    { uint32_t v_ = 0x2728F10u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EACCu), (uint32_t)((uint32_t)0x272B888u));
    TS32((uint32_t)(0x273EAD4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EAD8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EADCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EAE0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EAE4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EAD0u), (uint32_t)((uint32_t)0x12u));
    esp -= 4; M32(esp) = 0x27167C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27167C5:
    TS32((uint32_t)(0x2732D80u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732D78u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x2732D74u), (uint32_t)((uint32_t)0x273A3A4u));
    eax = (uint32_t)((uint32_t)0x2732D74u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27167F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27167F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EB08u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716845;
    goto L_2716800;
L_2716800:
    TS32((uint32_t)(0x273EB08u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EB08u)) | eax), &f)));
    { uint32_t v_ = 0x2728F20u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EAECu), (uint32_t)((uint32_t)0x272B874u));
    TS32((uint32_t)(0x273EAF4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EAF8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EAFCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB00u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB04u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EAF0u), (uint32_t)((uint32_t)0x10u));
    esp -= 4; M32(esp) = 0x2716842u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716845:
    TS32((uint32_t)(0x2732D98u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732D90u), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(0x2732D8Cu), (uint32_t)((uint32_t)0x273A45Cu));
    eax = (uint32_t)((uint32_t)0x2732D8Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716870:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EB28u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27168C5;
    goto L_2716880;
L_2716880:
    TS32((uint32_t)(0x273EB28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EB28u)) | eax), &f)));
    { uint32_t v_ = 0x2728F30u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EB0Cu), (uint32_t)((uint32_t)0x272B860u));
    TS32((uint32_t)(0x273EB14u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB18u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB1Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB20u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB24u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB10u), (uint32_t)((uint32_t)0x12u));
    esp -= 4; M32(esp) = 0x27168C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27168C5:
    TS32((uint32_t)(0x2732DB0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732DA8u), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(0x2732DA4u), (uint32_t)((uint32_t)0x273A63Cu));
    eax = (uint32_t)((uint32_t)0x2732DA4u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27168F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27168F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EB48u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716945;
    goto L_2716900;
L_2716900:
    TS32((uint32_t)(0x273EB48u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EB48u)) | eax), &f)));
    { uint32_t v_ = 0x2728F40u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EB2Cu), (uint32_t)((uint32_t)0x272B84Cu));
    TS32((uint32_t)(0x273EB34u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB38u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB3Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB40u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB44u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB30u), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x2716942u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716945:
    TS32((uint32_t)(0x2732DC8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732DC0u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(0x2732DBCu), (uint32_t)((uint32_t)0x273A894u));
    eax = (uint32_t)((uint32_t)0x2732DBCu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716970:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EB68u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27169C5;
    goto L_2716980;
L_2716980:
    TS32((uint32_t)(0x273EB68u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EB68u)) | eax), &f)));
    { uint32_t v_ = 0x2728F50u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EB4Cu), (uint32_t)((uint32_t)0x272B838u));
    TS32((uint32_t)(0x273EB54u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB58u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB5Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB60u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB64u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB50u), (uint32_t)((uint32_t)0x13u));
    esp -= 4; M32(esp) = 0x27169C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27169C5:
    TS32((uint32_t)(0x2732DE0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732DD8u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(0x2732DD4u), (uint32_t)((uint32_t)0x273A984u));
    eax = (uint32_t)((uint32_t)0x2732DD4u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27169F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27169F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EB88u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716A45;
    goto L_2716A00;
L_2716A00:
    TS32((uint32_t)(0x273EB88u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EB88u)) | eax), &f)));
    { uint32_t v_ = 0x2728F60u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EB6Cu), (uint32_t)((uint32_t)0x272B828u));
    TS32((uint32_t)(0x273EB74u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB78u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB7Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB80u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB84u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB70u), (uint32_t)((uint32_t)0xFu));
    esp -= 4; M32(esp) = 0x2716A42u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716A45:
    TS32((uint32_t)(0x2732DF8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732DF0u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(0x2732DECu), (uint32_t)((uint32_t)0x273AA74u));
    eax = (uint32_t)((uint32_t)0x2732DECu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716A70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EBA8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716AC5;
    goto L_2716A80;
L_2716A80:
    TS32((uint32_t)(0x273EBA8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EBA8u)) | eax), &f)));
    { uint32_t v_ = 0x2728F70u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EB8Cu), (uint32_t)((uint32_t)0x272B810u));
    TS32((uint32_t)(0x273EB94u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB98u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB9Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EBA0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EBA4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EB90u), (uint32_t)((uint32_t)0x17u));
    esp -= 4; M32(esp) = 0x2716AC2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716AC5:
    TS32((uint32_t)(0x2732E10u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732E08u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x2732E04u), (uint32_t)((uint32_t)0x273ABA4u));
    eax = (uint32_t)((uint32_t)0x2732E04u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716AF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EBC8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716B45;
    goto L_2716B00;
L_2716B00:
    TS32((uint32_t)(0x273EBC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EBC8u)) | eax), &f)));
    { uint32_t v_ = 0x2728F80u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EBACu), (uint32_t)((uint32_t)0x272B804u));
    TS32((uint32_t)(0x273EBB4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EBB8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EBBCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EBC0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EBC4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EBB0u), (uint32_t)((uint32_t)0x8u));
    esp -= 4; M32(esp) = 0x2716B42u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716B45:
    TS32((uint32_t)(0x2732E28u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732E20u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(0x2732E1Cu), (uint32_t)((uint32_t)0x273AC5Cu));
    eax = (uint32_t)((uint32_t)0x2732E1Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


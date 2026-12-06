
#define _GNU_SOURCE
#include "x86.h"
#include "rt_table.h"
#include "stall_trace.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
uint8_t *MEM;
int rt_stall_enabled,rt_stall_frame_only,rt_stall_model_detail;
static __thread unsigned client_fields_depth,client_setup_depth;
static unsigned setup_calls,fields_calls;
static unsigned matching_setup,reference_mode;
void reference_f_3072450(CPU *c);
void f_3072450(CPU *c);
void rt_stall_finish(enum StallKind k,uint64_t b,uint64_t v) {
    assert(b && v==1);
    if(k==STALL_CLIENT_SETUP)++setup_calls;
    else { assert(k==STALL_CLIENT_FIELDS);++fields_calls; }
}
void rt_call(CPU *c,uint32_t t) { (void)c;(void)t;abort(); }
void rt_call_ic(CPU *c,uint32_t t,const FnEntry **e) { (void)e;rt_call(c,t); }
#define SPILL() do{c->r[0]=eax;c->r[1]=ecx;c->r[2]=edx;c->r[3]=ebx;c->r[4]=esp;c->r[5]=ebp;c->r[6]=esi;c->r[7]=edi;}while(0)
#define RELOAD() do{eax=c->r[0];ecx=c->r[1];edx=c->r[2];ebx=c->r[3];esp=c->r[4];ebp=c->r[5];esi=c->r[6];edi=c->r[7];}while(0)
#define TL8(a) M8(a)
#define TL16(a) M16(a)
#define TL32(a) M32(a)
#define TS8(a,v) (M8(a)=(v))
#define TS16(a,v) (M16(a)=(v))
#define TS32(a,v) (M32(a)=(v))
void f_30D8B20(CPU *c);
void f_31EACF0(CPU *c);
void f_306E800(CPU *c);
void f_30D1D50(CPU *c);
void f_306F1E0(CPU *c);
void f_31EADF0(CPU *c);
void f_30D16E0(CPU *c);
void f_31EDC90(CPU *c);
void f_30703F0(CPU *c);
void f_30D16F0(CPU *c);
void f_31EAC50(CPU *c);
void f_30DAAA0(CPU *c);
void f_31EB9D0(CPU *c);
void f_31EAD70(CPU *c);
void f_31EB120(CPU *c);
void f_30DBAA0(CPU *c);
void f_30D8DB0(CPU *c);
void f_306CD10(CPU *c);
void f_31EABC0(CPU *c);
void f_2D011D0(CPU *c);
void f_31EB870(CPU *c);
void f_31EDC50(CPU *c);
void f_31EB320(CPU *c);
void f_31EAAE0(CPU *c);
void f_306FC10(CPU *c);
void f_317EF10(CPU *c);
void f_30D17E0(CPU *c);
void f_31EB2C0(CPU *c);
void f_3072450(CPU *c);
void f_31EAB50(CPU *c);
void f_31EAF60(CPU *c);
void f_2D011D0(CPU *c){c->r[0]=0x68000;c->r[4]+=4;}
void f_306CD10(CPU *c){(void)c;abort();}
void f_306E800(CPU *c){c->r[0]=c->r[1];c->r[4]+=4;}
void f_306F1E0(CPU *c){(void)c;abort();}
void f_306FC10(CPU *c){CPU child=*c;child.r[4]=0x30000;M32(0x30000)=0x1234;M32(0x30004)=0x50000;if(reference_mode)reference_f_3072450(&child);else f_3072450(&child);c->r[4]+=8;}
void f_30703F0(CPU *c){c->r[4]+=8;}
void f_30D16E0(CPU *c){(void)c;abort();}
void f_30D16F0(CPU *c){(void)c;abort();}
void f_30D17E0(CPU *c){c->r[0]=matching_setup ? (--matching_setup,0) : 1;c->r[4]+=4;}
void f_30D1D50(CPU *c){(void)c;abort();}
void f_30D8B20(CPU *c){(void)c;abort();}
void f_30D8DB0(CPU *c){(void)c;abort();}
void f_30DAAA0(CPU *c){(void)c;abort();}
void f_30DBAA0(CPU *c){(void)c;abort();}
void f_317EF10(CPU *c){(void)c;abort();}
void f_31EAAE0(CPU *c){c->r[0]=0x123;c->r[4]+=8;}
void f_31EAB50(CPU *c){(void)c;abort();}
void f_31EABC0(CPU *c){(void)c;abort();}
void f_31EAC50(CPU *c){(void)c;abort();}
void f_31EACF0(CPU *c){(void)c;abort();}
void f_31EAD70(CPU *c){(void)c;abort();}
void f_31EADF0(CPU *c){(void)c;abort();}
void f_31EAF60(CPU *c){(void)c;abort();}
void f_31EB120(CPU *c){(void)c;abort();}
void f_31EB2C0(CPU *c){c->r[0]=0x60000;c->r[4]+=8;}
void f_31EB870(CPU *c){(void)c;abort();}
void f_31EB9D0(CPU *c){(void)c;abort();}
void f_31EDC50(CPU *c){(void)c;abort();}
void f_31EDC90(CPU *c){(void)c;abort();}
void reference_f_3072450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_3072450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x33532D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x3072467u; SPILL(); f_31EAAE0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x307246Du; SPILL(); f_30D17E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_307247E;
    goto L_3072474;
L_3072474:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_307247E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x3072486u; SPILL(); f_306FC10(c); RELOAD();
    { uint32_t v_ = 0x420u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x3072490u; SPILL(); f_2D011D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_30724A3;
    goto L_3072497;
L_3072497:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x307249Eu; SPILL(); f_306E800(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_30724AA;
L_30724A3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_30724AA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x33533BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x30724B7u; SPILL(); f_31EB2C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_3072503;
    goto L_30724BB;
L_30724BB:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_30724FA;
    goto L_30724C0;
L_30724C0:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_307250C;
    goto L_30724C8;
L_30724C8:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x30724CFu; SPILL(); f_31EB870(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    esp -= 4; M32(esp) = 0x30724DCu; SPILL(); f_30DAAA0(c); RELOAD();
    edi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_30724F0;
    goto L_30724E5;
L_30724E5:
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x30724F0u; SPILL(); f_306F1E0(c); RELOAD();
L_30724F0:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx + edi*4), (uint32_t)(eax));
    goto L_307255E;
L_30724FA:
    TS8((uint32_t)(0x34F0124u), (uint8_t)((uint8_t)0x0u));
    goto L_30724C8;
L_3072503:
    TS8((uint32_t)(0x34F012Cu), (uint8_t)((uint8_t)0x0u));
    goto L_30724C8;
L_307250C:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_3072527;
    goto L_3072519;
L_3072519:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4Cu));
    esp -= 4; M32(esp) = 0x3072527u; SPILL(); f_306CD10(c); RELOAD();
L_3072527:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x58u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_307254F;
    goto L_307253A;
L_307253A:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x307254Cu; SPILL(); f_30D16E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_307254F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_307255E;
    goto L_3072559;
L_3072559:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_307255E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x3072569u; SPILL(); f_30703F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}
void reference_f_31EB320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_31EB320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_31EB54F;
    goto L_31EB337;
L_31EB337:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_31EB340:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x8u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_31EB35C;
    goto L_31EB34D;
L_31EB34D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB357u; SPILL(); reference_f_31EB320(c); RELOAD();
    goto L_31EB53D;
L_31EB35C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFF1u));
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if ((f.cf || f.zf)) goto L_31EB53D;
    goto L_31EB36B;
L_31EB36B:
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if (f.zf) goto L_31EB53D;
    goto L_31EB374;
L_31EB374:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x31EB37Eu; SPILL(); f_31EB9D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x31EB38Fu; SPILL(); f_31EB120(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x31EB39Bu; SPILL(); f_31EB9D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB3ADu; SPILL(); f_31EAF60(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x31EB3B8u; SPILL(); f_31EDC50(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_31EB3CE;
    goto L_31EB3BF;
L_31EB3BF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_31EB431;
    goto L_31EB3CB;
L_31EB3CB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_31EB3CE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_31EB3E1;
    goto L_31EB3D4;
L_31EB3D4:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x31EB3DCu; SPILL(); f_31EDC50(c); RELOAD();
    goto L_31EB53D;
L_31EB3E1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB3E7u; SPILL(); f_30D16F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_31EB3F3;
    goto L_31EB3EE;
L_31EB3EE:
    eax = (uint32_t)((uint32_t)0x1u);
L_31EB3F3:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    esp -= 4; M32(esp) = 0x31EB401u; SPILL(); f_30DBAA0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x31EB411u; SPILL(); f_31EDC90(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    if ((f.sf != f.of)) goto L_31EB431;
    goto L_31EB41A;
L_31EB41A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_31EB431;
    goto L_31EB421;
L_31EB421:
    ecx = (uint32_t)(TL32((uint32_t)(0x32292B4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x31EB431u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_31EB431:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (f.zf) goto L_31EB451;
    goto L_31EB43B;
L_31EB43B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x33856F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x32292A4u)); esp -= 4; M32(esp) = 0x31EB449u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_31EB532;
L_31EB451:
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_31EB48C;
    goto L_31EB456;
L_31EB456:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0xFFFFFFFFu, &f);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    if (!f.zf) goto L_31EB471;
    goto L_31EB45F;
L_31EB45F:
    esp -= 4; M32(esp) = 0x31EB464u; SPILL(); f_30D8B20(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x31EB46Cu; SPILL(); f_30D8DB0(c); RELOAD();
    goto L_31EB532;
L_31EB471:
    esp -= 4; M32(esp) = 0x31EB476u; SPILL(); f_30D8B20(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB484u; SPILL(); f_30D1D50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_31EB532;
L_31EB48C:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_31EB4B8;
    goto L_31EB491;
L_31EB491:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x10u, &f);
    if (!f.zf) goto L_31EB4B8;
    goto L_31EB497;
L_31EB497:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    goto L_31EB532;
L_31EB4B8:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_31EB4D1;
    goto L_31EB4BE;
L_31EB4BE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB4CCu; SPILL(); f_317EF10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_31EB532;
L_31EB4D1:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_31EB527;
    goto L_31EB4D6;
L_31EB4D6:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_31EB532;
    goto L_31EB4DF;
L_31EB4DF:
    { jt_ = TL32((uint32_t)(eax*4 + 0x31EB558u)); goto L_dispatch; }
L_31EB4E6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB4F1u; SPILL(); f_31EAB50(c); RELOAD();
    goto L_31EB532;
L_31EB4F3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB4FEu; SPILL(); f_31EAC50(c); RELOAD();
    goto L_31EB532;
L_31EB500:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB50Bu; SPILL(); f_31EACF0(c); RELOAD();
    goto L_31EB532;
L_31EB50D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB518u; SPILL(); f_31EAD70(c); RELOAD();
    goto L_31EB532;
L_31EB51A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB525u; SPILL(); f_31EADF0(c); RELOAD();
    goto L_31EB532;
L_31EB527:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB532u; SPILL(); f_31EABC0(c); RELOAD();
L_31EB532:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x31EB53Au; SPILL(); f_31EDC50(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_31EB53D:
    esi = (uint32_t)(add32(esi, (uint32_t)0x28u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    if (!f.zf) goto L_31EB340;
    goto L_31EB54D;
L_31EB54D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_31EB54F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x31EB320u: goto L_31EB320; case 0x31EB337u: goto L_31EB337; case 0x31EB340u: goto L_31EB340; case 0x31EB34Du: goto L_31EB34D; case 0x31EB35Cu: goto L_31EB35C; case 0x31EB36Bu: goto L_31EB36B; case 0x31EB374u: goto L_31EB374; case 0x31EB3BFu: goto L_31EB3BF; case 0x31EB3CBu: goto L_31EB3CB; case 0x31EB3CEu: goto L_31EB3CE; case 0x31EB3D4u: goto L_31EB3D4; case 0x31EB3E1u: goto L_31EB3E1; case 0x31EB3EEu: goto L_31EB3EE; case 0x31EB3F3u: goto L_31EB3F3; case 0x31EB41Au: goto L_31EB41A; case 0x31EB421u: goto L_31EB421; case 0x31EB431u: goto L_31EB431; case 0x31EB43Bu: goto L_31EB43B; case 0x31EB451u: goto L_31EB451; case 0x31EB456u: goto L_31EB456; case 0x31EB45Fu: goto L_31EB45F; case 0x31EB471u: goto L_31EB471; case 0x31EB48Cu: goto L_31EB48C; case 0x31EB491u: goto L_31EB491; case 0x31EB497u: goto L_31EB497; case 0x31EB4B8u: goto L_31EB4B8; case 0x31EB4BEu: goto L_31EB4BE; case 0x31EB4D1u: goto L_31EB4D1; case 0x31EB4D6u: goto L_31EB4D6; case 0x31EB4DFu: goto L_31EB4DF; case 0x31EB4E6u: goto L_31EB4E6; case 0x31EB4F3u: goto L_31EB4F3; case 0x31EB500u: goto L_31EB500; case 0x31EB50Du: goto L_31EB50D; case 0x31EB51Au: goto L_31EB51A; case 0x31EB527u: goto L_31EB527; case 0x31EB532u: goto L_31EB532; case 0x31EB53Du: goto L_31EB53D; case 0x31EB54Du: goto L_31EB54D; case 0x31EB54Fu: goto L_31EB54F; default: SPILL(); rt_call(c, jt_); return; }
}
void f_3072450(CPU *c) {
    int setup_traced = rt_stall_enabled && !rt_stall_frame_only;
    uint64_t setup_begin = setup_traced && client_setup_depth++ == 0 ? rt_stall_begin() : 0;
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_3072450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x33532D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x3072467u; SPILL(); f_31EAAE0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x307246Du; SPILL(); f_30D17E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_307247E;
    goto L_3072474;
L_3072474:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; if (setup_traced && --client_setup_depth == 0)
        rt_stall_finish(STALL_CLIENT_SETUP, setup_begin, 1);
    SPILL(); return;
L_307247E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x3072486u; SPILL(); f_306FC10(c); RELOAD();
    { uint32_t v_ = 0x420u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x3072490u; SPILL(); f_2D011D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_30724A3;
    goto L_3072497;
L_3072497:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x307249Eu; SPILL(); f_306E800(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_30724AA;
L_30724A3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_30724AA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x33533BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x30724B7u; SPILL(); f_31EB2C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_3072503;
    goto L_30724BB;
L_30724BB:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_30724FA;
    goto L_30724C0;
L_30724C0:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_307250C;
    goto L_30724C8;
L_30724C8:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x30724CFu; SPILL(); f_31EB870(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    esp -= 4; M32(esp) = 0x30724DCu; SPILL(); f_30DAAA0(c); RELOAD();
    edi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_30724F0;
    goto L_30724E5;
L_30724E5:
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x30724F0u; SPILL(); f_306F1E0(c); RELOAD();
L_30724F0:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx + edi*4), (uint32_t)(eax));
    goto L_307255E;
L_30724FA:
    TS8((uint32_t)(0x34F0124u), (uint8_t)((uint8_t)0x0u));
    goto L_30724C8;
L_3072503:
    TS8((uint32_t)(0x34F012Cu), (uint8_t)((uint8_t)0x0u));
    goto L_30724C8;
L_307250C:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_3072527;
    goto L_3072519;
L_3072519:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4Cu));
    esp -= 4; M32(esp) = 0x3072527u; SPILL(); f_306CD10(c); RELOAD();
L_3072527:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x58u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_307254F;
    goto L_307253A;
L_307253A:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x307254Cu; SPILL(); f_30D16E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_307254F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_307255E;
    goto L_3072559;
L_3072559:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_307255E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x3072569u; SPILL(); f_30703F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; if (setup_traced && --client_setup_depth == 0)
        rt_stall_finish(STALL_CLIENT_SETUP, setup_begin, 1);
    SPILL(); return;
}
void f_31EB320(CPU *c) {
    /* Measure outer field setup once; recursive schemas overlap this scope. */
    int fields_traced = rt_stall_enabled && !rt_stall_frame_only;
    uint64_t fields_begin = fields_traced && client_fields_depth++ == 0 ? rt_stall_begin() : 0;
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_31EB320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_31EB54F;
    goto L_31EB337;
L_31EB337:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_31EB340:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x8u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_31EB35C;
    goto L_31EB34D;
L_31EB34D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB357u; SPILL(); f_31EB320(c); RELOAD();
    goto L_31EB53D;
L_31EB35C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFF1u));
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if ((f.cf || f.zf)) goto L_31EB53D;
    goto L_31EB36B;
L_31EB36B:
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if (f.zf) goto L_31EB53D;
    goto L_31EB374;
L_31EB374:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x31EB37Eu; SPILL(); f_31EB9D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x31EB38Fu; SPILL(); f_31EB120(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x31EB39Bu; SPILL(); f_31EB9D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB3ADu; SPILL(); f_31EAF60(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x31EB3B8u; SPILL(); f_31EDC50(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_31EB3CE;
    goto L_31EB3BF;
L_31EB3BF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_31EB431;
    goto L_31EB3CB;
L_31EB3CB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_31EB3CE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_31EB3E1;
    goto L_31EB3D4;
L_31EB3D4:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x31EB3DCu; SPILL(); f_31EDC50(c); RELOAD();
    goto L_31EB53D;
L_31EB3E1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB3E7u; SPILL(); f_30D16F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_31EB3F3;
    goto L_31EB3EE;
L_31EB3EE:
    eax = (uint32_t)((uint32_t)0x1u);
L_31EB3F3:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    esp -= 4; M32(esp) = 0x31EB401u; SPILL(); f_30DBAA0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x31EB411u; SPILL(); f_31EDC90(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    if ((f.sf != f.of)) goto L_31EB431;
    goto L_31EB41A;
L_31EB41A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_31EB431;
    goto L_31EB421;
L_31EB421:
    ecx = (uint32_t)(TL32((uint32_t)(0x32292B4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x31EB431u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_31EB431:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (f.zf) goto L_31EB451;
    goto L_31EB43B;
L_31EB43B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x33856F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x32292A4u)); esp -= 4; M32(esp) = 0x31EB449u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_31EB532;
L_31EB451:
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_31EB48C;
    goto L_31EB456;
L_31EB456:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0xFFFFFFFFu, &f);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    if (!f.zf) goto L_31EB471;
    goto L_31EB45F;
L_31EB45F:
    esp -= 4; M32(esp) = 0x31EB464u; SPILL(); f_30D8B20(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x31EB46Cu; SPILL(); f_30D8DB0(c); RELOAD();
    goto L_31EB532;
L_31EB471:
    esp -= 4; M32(esp) = 0x31EB476u; SPILL(); f_30D8B20(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB484u; SPILL(); f_30D1D50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_31EB532;
L_31EB48C:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_31EB4B8;
    goto L_31EB491;
L_31EB491:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x10u, &f);
    if (!f.zf) goto L_31EB4B8;
    goto L_31EB497;
L_31EB497:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    goto L_31EB532;
L_31EB4B8:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_31EB4D1;
    goto L_31EB4BE;
L_31EB4BE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB4CCu; SPILL(); f_317EF10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_31EB532;
L_31EB4D1:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_31EB527;
    goto L_31EB4D6;
L_31EB4D6:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_31EB532;
    goto L_31EB4DF;
L_31EB4DF:
    { jt_ = TL32((uint32_t)(eax*4 + 0x31EB558u)); goto L_dispatch; }
L_31EB4E6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB4F1u; SPILL(); f_31EAB50(c); RELOAD();
    goto L_31EB532;
L_31EB4F3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB4FEu; SPILL(); f_31EAC50(c); RELOAD();
    goto L_31EB532;
L_31EB500:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB50Bu; SPILL(); f_31EACF0(c); RELOAD();
    goto L_31EB532;
L_31EB50D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB518u; SPILL(); f_31EAD70(c); RELOAD();
    goto L_31EB532;
L_31EB51A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB525u; SPILL(); f_31EADF0(c); RELOAD();
    goto L_31EB532;
L_31EB527:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x31EB532u; SPILL(); f_31EABC0(c); RELOAD();
L_31EB532:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x31EB53Au; SPILL(); f_31EDC50(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_31EB53D:
    esi = (uint32_t)(add32(esi, (uint32_t)0x28u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    if (!f.zf) goto L_31EB340;
    goto L_31EB54D;
L_31EB54D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_31EB54F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; if (fields_traced && --client_fields_depth == 0)
        rt_stall_finish(STALL_CLIENT_FIELDS, fields_begin, 1);
    SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x31EB320u: goto L_31EB320; case 0x31EB337u: goto L_31EB337; case 0x31EB340u: goto L_31EB340; case 0x31EB34Du: goto L_31EB34D; case 0x31EB35Cu: goto L_31EB35C; case 0x31EB36Bu: goto L_31EB36B; case 0x31EB374u: goto L_31EB374; case 0x31EB3BFu: goto L_31EB3BF; case 0x31EB3CBu: goto L_31EB3CB; case 0x31EB3CEu: goto L_31EB3CE; case 0x31EB3D4u: goto L_31EB3D4; case 0x31EB3E1u: goto L_31EB3E1; case 0x31EB3EEu: goto L_31EB3EE; case 0x31EB3F3u: goto L_31EB3F3; case 0x31EB41Au: goto L_31EB41A; case 0x31EB421u: goto L_31EB421; case 0x31EB431u: goto L_31EB431; case 0x31EB43Bu: goto L_31EB43B; case 0x31EB451u: goto L_31EB451; case 0x31EB456u: goto L_31EB456; case 0x31EB45Fu: goto L_31EB45F; case 0x31EB471u: goto L_31EB471; case 0x31EB48Cu: goto L_31EB48C; case 0x31EB491u: goto L_31EB491; case 0x31EB497u: goto L_31EB497; case 0x31EB4B8u: goto L_31EB4B8; case 0x31EB4BEu: goto L_31EB4BE; case 0x31EB4D1u: goto L_31EB4D1; case 0x31EB4D6u: goto L_31EB4D6; case 0x31EB4DFu: goto L_31EB4DF; case 0x31EB4E6u: goto L_31EB4E6; case 0x31EB4F3u: goto L_31EB4F3; case 0x31EB500u: goto L_31EB500; case 0x31EB50Du: goto L_31EB50D; case 0x31EB51Au: goto L_31EB51A; case 0x31EB527u: goto L_31EB527; case 0x31EB532u: goto L_31EB532; case 0x31EB53Du: goto L_31EB53D; case 0x31EB54Du: goto L_31EB54D; case 0x31EB54Fu: goto L_31EB54F; default: SPILL(); rt_call(c, jt_); if (fields_traced && --client_fields_depth == 0) rt_stall_finish(STALL_CLIENT_FIELDS, fields_begin, 1); return; }
}

int main(void) {
    enum { SIZE=0x80000, SP=0x10000, META=0x40000 };
    uint8_t *initial=malloc(SIZE),*expected=malloc(SIZE),*storage=malloc(SIZE);
    assert(initial && expected && storage);MEM=storage;
    unsigned cases=0;
    for(unsigned mode=0;mode<3;++mode)for(unsigned depth=0;depth<32;++depth) {
        memset(initial,0,SIZE);MEM=initial;
        M32(SP)=0x1234;M32(SP+4)=0x60000;M32(SP+8)=META;
        for(unsigned d=0;d<depth;++d) {
            uint32_t m=META+d*128;
            M32(m+8)=6; /* Existing scalar field skipped by the original. */
            M32(m+12)=4;
            if(d+1<depth)M32(m+36)=m+128; /* Recursive schema. */
        }
        CPU before,ref,got;memset(&before,0xa5,sizeof before);
        before.r[4]=SP;before.r[1]=0x65000;
        ref=before;got=before;MEM=storage;memcpy(MEM,initial,SIZE);
        rt_stall_enabled=0;reference_f_31EB320(&ref);memcpy(expected,MEM,SIZE);
        rt_stall_enabled=(mode!=0);rt_stall_frame_only=(mode==2);
        setup_calls=fields_calls=0;memcpy(MEM,initial,SIZE);f_31EB320(&got);
        assert(!memcmp(&ref,&got,sizeof ref));assert(!memcmp(MEM,expected,SIZE));
        assert(!client_fields_depth && !setup_calls && fields_calls==(mode==1));++cases;
        /* The early rejected-class exit must restore the exact guest frame. */
        rt_stall_enabled=0;ref=before;memcpy(MEM,initial,SIZE);reference_f_3072450(&ref);
        memcpy(expected,MEM,SIZE);got=before;memcpy(MEM,initial,SIZE);
        rt_stall_enabled=(mode!=0);rt_stall_frame_only=(mode==2);setup_calls=fields_calls=0;
        f_3072450(&got);
        assert(!memcmp(&ref,&got,sizeof ref));assert(!memcmp(MEM,expected,SIZE));
        assert(setup_calls==(mode==1) && !fields_calls && !client_setup_depth);++cases;
    }

    /* Reenter the actual setup body from a callback on its allocating path. */
    for(unsigned mode=0;mode<3;++mode) {
        memset(initial,0,SIZE);MEM=initial;M32(SP)=0x1234;M32(SP+4)=0x50000;
        M32(0x60000)=4;M32(0x60008)=0x61000;M8(0x61000)=1;
        M32(0x65050)=4;M32(0x6504c)=0x62000;
        CPU ref,got;memset(&ref,0xa5,sizeof ref);ref.r[4]=SP;ref.r[1]=0x65000;got=ref;
        MEM=storage;memcpy(MEM,initial,SIZE);rt_stall_enabled=0;reference_mode=1;matching_setup=1;
        reference_f_3072450(&ref);memcpy(expected,MEM,SIZE);
        memcpy(MEM,initial,SIZE);rt_stall_enabled=(mode!=0);rt_stall_frame_only=(mode==2);
        reference_mode=0;matching_setup=1;setup_calls=fields_calls=0;f_3072450(&got);
        assert(!memcmp(&ref,&got,sizeof ref));assert(!memcmp(MEM,expected,SIZE));
        assert(setup_calls==(mode==1) && !fields_calls && !client_setup_depth);++cases;
    }
    free(initial);free(expected);free(storage);
    printf("Client scope: %u full CPU/memory cases; depth0..31, off/light/frame-only, recursive setup/outer-only accounting passed\n",cases);
}

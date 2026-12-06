void f_2D2CF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2D2CF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x3424164u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2D2D216;
    goto L_2D2CF65;
L_2D2CF65:
    TS32((uint32_t)(0x3424164u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x3424164u)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x323DCC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423C78u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2CF83u; SPILL(); f_2DE9590(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x33BF874u)));
    { uint32_t v_ = 0x2DE9530u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x323DD28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423CB4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2CFA1u; SPILL(); f_2DE93D0(c); RELOAD();
    { uint32_t v_ = 0x2D2CF20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x323DA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423CF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2CFBEu; SPILL(); f_2DE9590(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3241284u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423D2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2CFDBu; SPILL(); f_2DE9590(c); RELOAD();
    { uint32_t v_ = 0x2DE9470u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x698u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3241278u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423D68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2CFF8u; SPILL(); f_2DE92E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x664u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x323F8A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423DA4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D012u; SPILL(); f_2DE9590(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x668u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x323F8A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423DE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D02Fu; SPILL(); f_2DE9590(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x640u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3241268u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423E1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D049u; SPILL(); f_2DE9590(c); RELOAD();
    { uint32_t v_ = 0x2DE9460u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x728u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3241258u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423E58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D066u; SPILL(); f_2DE9290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    { uint32_t v_ = 0x2DE9460u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x72Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = 0x3241240u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D085u; SPILL(); f_2DE9290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = 0x2DE9530u; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    ecx = (uint32_t)((uint32_t)0xFu);
    esi = (uint32_t)(eax);
    edi = (uint32_t)(esp);
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x72Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x324122Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423E94u; esp -= 4; M32(esp) = v_; }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x2D2D0B3u; SPILL(); f_2DE9610(c); RELOAD();
    { uint32_t v_ = 0x2DE9460u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x660u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x323F8B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423ED0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D0D0u; SPILL(); f_2DE9290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x6Cu, &f));
    { uint32_t v_ = 0x2DE9460u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x674u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = 0x3241210u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D0EFu; SPILL(); f_2DE9290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = 0x2DE9530u; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    edi = (uint32_t)(esp);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x674u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x3240BA0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xFu);
    { uint32_t v_ = 0x3423F0Cu; esp -= 4; M32(esp) = v_; }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x2D2D11Du; SPILL(); f_2DE9610(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x87Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32411F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423F48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D137u; SPILL(); f_2DE9590(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x6Cu, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32411E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423F84u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D154u; SPILL(); f_2DE9590(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x165u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32411C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423FC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D16Au; SPILL(); f_2E8BF00(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x66Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x323F9B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423FFCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D184u; SPILL(); f_2DE9590(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x670u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x323F99Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3424038u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D1A1u; SPILL(); f_2DE9590(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x684u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x323F984u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3424074u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D1BBu; SPILL(); f_2DE9590(c); RELOAD();
    { uint32_t v_ = 0x2E8BF60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x92Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32411B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34240B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D1D6u; SPILL(); f_2E8BED0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = 0x2DE9530u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3422620u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32411A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34240ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D1F6u; SPILL(); f_2DE93D0(c); RELOAD();
    { uint32_t v_ = 0x2DE9460u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3241198u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3424128u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2D2D213u; SPILL(); f_2DE9290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_2D2D216:
    { uint32_t v_ = 0x3241184u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3423CB4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x3422638u);
    esp -= 4; M32(esp) = 0x2D2D22Cu; SPILL(); f_2DE9260(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

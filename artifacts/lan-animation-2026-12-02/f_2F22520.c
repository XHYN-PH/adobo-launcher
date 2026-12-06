void f_2F22520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2F22520:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x34B0CD4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2F22702;
    goto L_2F2252D;
L_2F2252D:
    TS32((uint32_t)(0x34B0CD4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x34B0CD4u)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x323DCC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B08D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F2254Bu; SPILL(); f_2DE9590(c); RELOAD();
    { uint32_t v_ = 0x2DE9470u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x124u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x323FFC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B0914u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F22568u; SPILL(); f_2DE92E0(c); RELOAD();
    { uint32_t v_ = 0x2DE9470u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x329E8C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B0950u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F22585u; SPILL(); f_2DE92E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    { uint32_t v_ = 0x2E8BF60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3260A40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B098Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F225A3u; SPILL(); f_2E8BED0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x140u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x323F890u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B09C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F225BDu; SPILL(); f_2DE9590(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3241284u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B0A04u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F225D7u; SPILL(); f_2DE9590(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = 0x2F224D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x698u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3241278u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B0A40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F225F7u; SPILL(); f_2DE92E0(c); RELOAD();
    { uint32_t v_ = 0x2DE9470u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x329E8A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B0A7Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F22614u; SPILL(); f_2DE92E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3240608u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B0AB8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F2262Eu; SPILL(); f_2DE9590(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32405F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B0AF4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F2264Bu; SPILL(); f_2DE9590(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3244528u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B0B30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F22665u; SPILL(); f_2DE9590(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x87Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32411F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B0B6Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F2267Fu; SPILL(); f_2DE9590(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x329E89Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B0BA8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F22698u; SPILL(); f_2E8BF00(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBC5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x329E88Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B0BE4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F226AEu; SPILL(); f_2E8BF00(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x329E87Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B0C20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F226C8u; SPILL(); f_2DE9590(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBCCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x329E86Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B0C5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F226E2u; SPILL(); f_2DE9590(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x329E858u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B0C98u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2F226FFu; SPILL(); f_2DE9590(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_2F22702:
    { uint32_t v_ = 0x329E848u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34B0914u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x34B181Cu);
    esp -= 4; M32(esp) = 0x2F22718u; SPILL(); f_2DE9260(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

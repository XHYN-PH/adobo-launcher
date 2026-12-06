void reference_lookup(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D2EC20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0xFFFFFFu, &f);
    if (f.zf) goto L_1D2EC98;
    goto L_1D2EC36;
L_1D2EC36:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xB8u)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)((uint32_t)(esi + eax));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_1D2EC64;
    goto L_1D2EC4B;
L_1D2EC4B:
    goto L_1D2EC50;
L_1D2EC50:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ebx, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1D2EC98;
    goto L_1D2EC56;
L_1D2EC56:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D2EC50;
    goto L_1D2EC64;
L_1D2EC64:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D2ED76;
    goto L_1D2EC6C;
L_1D2EC6C:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi)), &f);
    if (!f.zf) goto L_1D2EC98;
    goto L_1D2EC72;
L_1D2EC72:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D2ED76;
    goto L_1D2EC7B;
L_1D2EC7B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi + 0x1u)), &f);
    if (!f.zf) goto L_1D2EC98;
    goto L_1D2EC83;
L_1D2EC83:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D2ED76;
    goto L_1D2EC8C;
L_1D2EC8C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x2u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(esi + 0x2u)), &f);
    if (f.zf) goto L_1D2ED76;
    goto L_1D2EC98;
L_1D2EC98:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xA8u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D2ED71;
    goto L_1D2ECB9;
L_1D2ECB9:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x9Cu)));
L_1D2ECC0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x3u)));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint8_t)edx));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (f.cf) goto L_1D2ED71;
    goto L_1D2ECD3;
L_1D2ECD3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(((uint8_t)edx));
    esi = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, esi, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D2ED5E;
    goto L_1D2ECE8;
L_1D2ECE8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + ebx)));
    edi = (uint32_t)(edi);
L_1D2ECF0:
    (void)sub8(TL8((uint32_t)(edi + eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1D2ECFC;
    goto L_1D2ECF5;
L_1D2ECF5:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D2ECF0;
    goto L_1D2ECFA;
L_1D2ECFA:
    goto L_1D2ED5E;
L_1D2ECFC:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D2ED5E;
    goto L_1D2ED00;
L_1D2ED00:
    (void)sub16(M16((uint32_t)(ebp + 0xCu)), (uint16_t)0x1u, &f);
    if (f.zf) goto L_1D2ED76;
    goto L_1D2ED07;
L_1D2ED07:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    edi = (uint32_t)((uint32_t)(esi + eax + 0x1u));
    esi = (uint32_t)((uint32_t)(esi + ebx + 0x1u));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_1D2ED37;
    goto L_1D2ED23;
L_1D2ED23:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ebx, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1D2ED5B;
    goto L_1D2ED29;
L_1D2ED29:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D2ED23;
    goto L_1D2ED37;
L_1D2ED37:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D2ED76;
    goto L_1D2ED3B;
L_1D2ED3B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi)), &f);
    if (!f.zf) goto L_1D2ED5B;
    goto L_1D2ED41;
L_1D2ED41:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D2ED76;
    goto L_1D2ED46;
L_1D2ED46:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi + 0x1u)), &f);
    if (!f.zf) goto L_1D2ED5B;
    goto L_1D2ED4E;
L_1D2ED4E:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D2ED76;
    goto L_1D2ED53;
L_1D2ED53:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x2u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(esi + 0x2u)), &f);
    if (f.zf) goto L_1D2ED76;
    goto L_1D2ED5B;
L_1D2ED5B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1D2ED5E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) goto L_1D2ECC0;
    goto L_1D2ED71;
L_1D2ED71:
    eax = (uint32_t)((uint32_t)0xFFFFFFu);
L_1D2ED76:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

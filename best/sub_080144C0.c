extern s32 sub_0800733C(s32, s32);
extern s32 sub_08007348(s32, s32);
extern s32 sub_08014898(s32, s32, s32);
void sub_080144C0(s32 o) {
    s32 r10, r8, r5, r4;
    u8 *base = (u8 *)o + 0x34;
    if (*(s32 *)(base + sub_08014898(o, 0, 0xE)*4) > 1) {
        *(s32 *)(base + sub_08014898(o, 0, 0xC)*4) = 1;
        *(s32 *)(base + sub_08014898(o, 0, 0xD)*4) = 1;
    }
    r10 = 0x48; r8 = 1;
    do {
        if (*(s32 *)(base + r10 + sub_08014898(o, r8, 0xE)*4) > 1) {
            *(s32 *)(base + r10 + sub_08014898(o, r8, 0xC)*4) = 1;
            *(s32 *)(base + r10 + sub_08014898(o, r8, 0xD)*4) = 1;
        }
        r5 = r10 + 0x48;
        r4 = r8 + 1;
        if (*(s32 *)(base + r5 + sub_08014898(o, r4, 0xE)*4) > 1) {
            *(s32 *)(base + r5 + sub_08014898(o, r4, 0xC)*4) = 1;
            *(s32 *)(base + r5 + sub_08014898(o, r4, 0xD)*4) = 1;
        }
        r10 += 0x90; r8 += 2;
    } while (r8 <= 4);
    {
        s32 p = o + 0x19C;
        s32 one = 1;
        if ((u8)sub_0800733C(p, 0x1C) || (u8)sub_08007348(p, 0x1C))
            *(s32 *)(base + sub_08014898(o, 0, 0xF)*4) = one;
        if ((u8)sub_0800733C(p, 0x1D) || (u8)sub_08007348(p, 0x1D))
            *(s32 *)(base + 0x48 + sub_08014898(o, 1, 0xF)*4) = one;
        if ((u8)sub_0800733C(p, 0x1E) || (u8)sub_08007348(p, 0x1E))
            *(s32 *)(base + 0x90 + sub_08014898(o, 2, 0xF)*4) = one;
        if ((u8)sub_0800733C(p, 0x1F) || (u8)sub_08007348(p, 0x1F))
            *(s32 *)(base + 0xD8 + sub_08014898(o, 3, 0xF)*4) = one;
        if ((u8)sub_0800733C(p, 0x20) || (u8)sub_08007348(p, 0x20)) {
            *(s32 *)(base + sub_08014898(o, 0, 0x10)*4) = one;
            *(s32 *)(base + 0x48 + sub_08014898(o, 1, 0x10)*4) = one;
            *(s32 *)(base + 0x90 + sub_08014898(o, 2, 0x10)*4) = one;
            *(s32 *)(base + 0xD8 + sub_08014898(o, 3, 0x10)*4) = one;
        }
        if ((u8)sub_0800733C(p, 0x63) || (u8)sub_08007348(p, 0x63)) {
            *(s32 *)(base + sub_08014898(o, 0, 0x11)*4) = one;
            *(s32 *)(base + 0x48 + sub_08014898(o, 1, 0x11)*4) = one;
            *(s32 *)(base + 0x90 + sub_08014898(o, 2, 0x11)*4) = one;
            *(s32 *)(base + 0xD8 + sub_08014898(o, 3, 0x11)*4) = one;
        }
    }
}

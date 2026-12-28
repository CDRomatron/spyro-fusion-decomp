extern s32 D_0805F898[];
extern u8 sub_08007348(s32, s32);
extern u8 sub_0800733C(s32, s32);

s32 sub_080086D0(u8 *o, s32 a) {
    s32 j;
    s32 i = 0;
    u8 *t = (u8 *)&D_0805F898;
    s32 *e = (s32 *)(t + 8);
    for (; i <= 0xC7; i += 2) {
        if (e[0] == a) {
            if (sub_08007348(*(s32 *)(o + 0x48), i) != 0) return 1;
            if (sub_0800733C(*(s32 *)(o + 0x48), i) != 0) return 1;
        }
        j = i + 1;
        if (e[3] == a) {
            if (sub_08007348(*(s32 *)(o + 0x48), j) != 0) return 1;
            if (sub_0800733C(*(s32 *)(o + 0x48), j) != 0) return 1;
        }
        e += 6;
    }
    return 0;
}

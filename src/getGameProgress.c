s32 getGameProgress(s32 arg0) { return 0x02006A00; }

s32 getCurrentWorld(u8 *a) {
    if (*(s32*)(a + 0x28) != 0)
        return *(s32*)(a + 0x1E8);
    return *(s32*)(a + 0x14);
}

void addGems(u8 *o, s32 d) {
    s32 v = *(s32*)(o + 0x30) + d;
    *(s32*)(o + 0x30) = v;
    if (v < 0) {
        *(s32*)(o + 0x30) = 0;
        return;
    }
    if (v > 999)
        *(s32*)(o + 0x30) = 999;
}

void sub_08014DA8(u8 *o, s32 v) {
    s32 flag = *(s32*)(o + 0x28);
    if (flag == 0) {
        if (v != *(s32*)(o + 0x14)) {
            *(s32*)(o + 0x14) = v;
            *(s32*)(o + 0x18) = flag;
            *(s32*)(o + 0x1C) = flag;
        }
    } else {
        *(s32*)(o + 0x1E8) = v;
        *(s32*)(o + 0x18) = 0;
        *(s32*)(o + 0x1C) = 0;
    }
}

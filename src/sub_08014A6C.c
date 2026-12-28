s32 sub_08014A6C(u8 *o) {
    s32 v = -1;
    switch (*(s32 *)(o + 0x14)) {
    case 0: v = 0x4D; break;
    case 2: v = 0x4E; break;
    }
    return v;
}

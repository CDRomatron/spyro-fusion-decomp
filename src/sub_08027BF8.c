s32 sub_08027BF8(u8 *o) {
    s32 r = 0;
    s32 v;
    if ((u32)((*(s32 *)(o + 0x1E4) >> 8) - 0x74) <= 8) {
        v = *(s32 *)(o + 0x1E8) >> 8;
        if (v > 0x4B) {
            if (0x54 >= v) r = 1;
        }
    }
    return r;
}

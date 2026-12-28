s32 sub_08022018(u8 *o, u32 v) {
    s32 r = 1;
    if (v <= **(u32 **)(o + 4) >> 8) {
        *(u32 *)(o + 0xC) = v;
    } else {
        r = 0;
    }
    return r;
}

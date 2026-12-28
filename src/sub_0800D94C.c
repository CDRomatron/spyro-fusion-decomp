s32 sub_0800D94C(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0xA8) != 0 || *(s32 *)(o + 0x14C) != 0)
        r = 1;
    return r;
}

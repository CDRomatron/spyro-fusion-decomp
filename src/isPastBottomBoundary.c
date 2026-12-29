u8 isPastBottomBoundary(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x270) > 0x91) r = 1;
    return r;
}

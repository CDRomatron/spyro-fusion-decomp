u8 isPastTopBoundary(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x270) <= 0x13) r = 1;
    return r;
}

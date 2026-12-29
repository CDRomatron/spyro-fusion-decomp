u8 isPastRightBoundary(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x26C) > 0xE6) r = 1;
    return r;
}

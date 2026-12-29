u8 isPastLeftBoundary(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x26C) <= 9) r = 1;
    return r;
}

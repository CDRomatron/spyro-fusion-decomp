void sub_080091D8(u8 *o) {
    s32 *v = (s32 *)(o + 0x10);
    switch (*(s32 *)(o + 4)) {
    case 0: break;
    case 1: *v += 1; break;
    case 2: if (*v > 0) *v -= 1; break;
    }
}

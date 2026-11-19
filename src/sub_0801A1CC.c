s32 sub_0801A1CC(u8 *p) {
    s32 r = 0;
    switch (p[0x50]) {
    case 0: r = 2; break;
    case 0xD1: r = 3; break;
    }
    if (p[0x50] > 0xE0) r = 4;
    return r;
}

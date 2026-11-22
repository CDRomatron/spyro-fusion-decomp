void sub_08034950(void) {
    s32 i = 0;
    s32 v;
    s32 d;
    u32 region;
    v = *(vu16 *)0x04000128 & 0x80;
    if (v != 0) {
        do {
            i++;
            if (i > 0x795C) break;
            v = *(vu16 *)0x04000128 & 0x80;
        } while (v != 0);
    }
    region = (u32)sub_08034950 >> 24;
    d = 12;
    if (region != 2) {
        d = 13;
        if (region != 8) d = 4;
    }
    do { v -= d; } while (v > 0);
}

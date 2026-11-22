void sub_0803BCFC(void *, s32, s32);
s32 func_0800E42C(u32 a, s32 b, u8 *c) {
    u8 buf[0x20];
    s32 r = 0;
    sub_0803BCFC(buf, 0, 0x20);
    if (c == 0) c = buf;
    switch (a) {
    case 0: r = b; break;
    case 1: r = (s32)c; break;
    case 0x119: r = 3; break;
    }
    return r;
}

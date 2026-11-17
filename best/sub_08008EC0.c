s32 sub_0800025C(s32, s32);

u16 sub_08008EC0(u16 arg0) {
    s32 v;
    s32 g;
    s32 b;
    s32 s;

    s = arg0 & 0x1F;
    s += (arg0 & 0x3E0) >> 5;
    s += (arg0 & 0x7F00) >> 10;
    v = sub_0800025C(s, 3);
    g = v;
    if (v < 0) {
        g = v + 7;
    }
    g = v + (g >> 3);
    b = v;
    if (v < 0) {
        b = v + 3;
    }
    b = v + (b >> 2);
    if (g > 0x1F) {
        g = 0x1F;
    }
    if (b > 0x1F) {
        b = 0x1F;
    }
    return (u16)((v << 0xA) | (b << 5) | g);
}

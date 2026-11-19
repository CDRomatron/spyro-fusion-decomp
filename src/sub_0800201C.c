u32 sub_0800201C(u8 *arg0) {
    u32 base;
    s32 r4;
    u8 *p;
    s32 x;
    u8 f;
    u32 flag;
    u32 v;
    base = *(u32 *)(arg0 + 0);
    r4 = *(s32 *)(arg0 + 8);
    p = (u8 *)(base + r4);
    x = *p;
    f = *(u8 *)(arg0 + 0xC);
    x &= f;
    flag = (u32)((0 - x) | x) >> 0x1F;
    v = (u32)f << 0x18;
    if (f == 1) {
        *(s32 *)(arg0 + 8) = r4 + 1;
        v = 0x80;
    } else {
        v = v >> 0x19;
    }
    *(u8 *)(arg0 + 0xC) = (u8)v;
    return flag;
}

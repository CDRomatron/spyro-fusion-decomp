void func_0803BC14(void *, void *, s32);
s32 sub_0800D624(void *, s32, s32, s32, s32, s32);

s32 sub_0801CFA8(u8 *p) {
    s32 rect[4];
    s32 dst[4];
    u8 *q;
    s32 x;
    s32 y;
    u32 w;
    u32 h;
    x = *(s32 *)(p + 0x178);
    q = p + 0x170;
    w = (u32)q[4] << 8;
    rect[0] = x - (s32)(w >> 1);
    rect[2] = w;
    y = *(s32 *)(p + 0x17C);
    h = (u32)q[5] << 8;
    rect[3] = h;
    rect[1] = y - (s32)(h >> 1) + 0xFFFFFF00;
    func_0803BC14(dst, rect, 16);
    return sub_0800D624(p, dst[0], dst[1], dst[2], dst[3], 5) ^ 1;
}

s32 sub_0801D06C(u8 *p) {
    s32 rect[4];
    s32 dst[4];
    u8 *q;
    s32 x;
    s32 y;
    u32 w;
    u32 h;
    x = *(s32 *)(p + 0x178);
    q = p + 0x170;
    w = (u32)q[4] << 8;
    x = x - (s32)(w >> 1);
    y = *(s32 *)(p + 0x17C);
    h = (u32)q[5] << 8;
    rect[1] = y - (s32)(h >> 1);
    rect[3] = h;
    rect[0] = x + w;
    rect[2] = 0x100;
    func_0803BC14(dst, rect, 16);
    return sub_0800D624(p, dst[0], dst[1], dst[2], dst[3], 2) ^ 1;
}

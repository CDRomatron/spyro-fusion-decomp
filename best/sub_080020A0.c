void sub_080020A0(u8 *o, u8 arg1)
{
    u8 f;
    if (arg1 != 0) {
        s32 base = *(s32 *)o;
        s32 off = *(s32 *)(o + 8);
        u8 *p = (u8 *)(base + off);
        *p |= o[0xC];
    } else {
        s32 base = *(s32 *)o;
        s32 off = *(s32 *)(o + 8);
        u8 *p = (u8 *)(base + off);
        u8 f2 = o[0xC];
        *p &= ~f2;
    }
    f = o[0xC];
    {
        u32 tmp = f << 24;
        if (f == 1) {
            *(s32 *)(o + 8) += 1;
            f = 0x80;
        } else {
            f = tmp >> 25;
        }
        o[0xC] = f;
    }
}

s32 sub_08001FD8(u8 *o, s32 n)
{
    u32 r6 = 0;
    u32 mask = 1 << (n - 1);
    if (mask != 0) {
        s32 base = *(s32 *)o;
        do {
            s32 off = *(s32 *)(o + 8);
            u8 b = *(u8 *)(base + off);
            u8 f = o[0xC];
            u32 flag;
            u32 tmp;
            b &= f;
            flag = ((u32)((0 - b) | b)) >> 31;
            tmp = f << 24;
            if (f == 1) {
                *(s32 *)(o + 8) = off + 1;
                tmp = 0x80;
            } else {
                tmp = tmp >> 25;
            }
            o[0xC] = (u8)tmp;
            if (flag != 0) {
                r6 |= mask;
            }
            mask >>= 1;
        } while (mask != 0);
    }
    return r6;
}

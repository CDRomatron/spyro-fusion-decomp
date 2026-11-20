void sub_080275B8(u8 *arg0, u8 *arg1) {
    s32 temp;
    s32 r0v, r1v, r4v;
    u8 *r2v;

    temp = *(s32*)(arg0 + 0x22C);
    switch (temp) {
    case 0:
        r0v = *(s32*)(arg0 + 0x1E8);
        r4v = -0xE00;
        goto block_10;
    case 1:
        r2v = arg1 + 0x178;
        r0v = *(s32*)(arg0 + 0x1E4);
        r1v = 0xE00;
        goto block_12;
    case 2:
        r0v = *(s32*)(arg0 + 0x1E8);
        r4v = 0xE00;
        goto block_10;
    case 3:
        r2v = arg1 + 0x178;
        r0v = *(s32*)(arg0 + 0x1E4);
        r1v = -0xE00;
        goto block_12;
    default:
        return;
    }
block_10:
    *(s32*)(arg1 + 0x17C) = r0v + r4v;
    return;
block_12:
    {
        s32 sum = r0v + r1v;
        s32 old = *(s32*)(r2v + 4);
        *(s32*)r2v = sum;
        *(s32*)(arg1 + 0x17C) = old;
    }
}

void sub_08004AB8(u8 *o, u8 arg)
{
    s32 r;
    u8 a = arg;
    switch (*(u32 *)(o + 0x1E0)) {
    case 0: case 8:  r = a ? 0x2E : 0x36; break;
    case 1: case 9:  r = a ? 0x2F : 0x37; break;
    case 2: case 10: r = a ? 0x30 : 0x38; break;
    case 3: case 11: r = a ? 0x31 : 0x39; break;
    case 4: case 12: r = a ? 0x32 : 0x3A; break;
    case 5: case 13: r = a ? 0x33 : 0x3B; break;
    case 6: case 14: r = a ? 0x34 : 0x3C; break;
    case 7: case 15: r = a ? 0x35 : 0x3D; break;
    default: return;
    }
    *(s32 *)(o + 0x1A4) = r;
}

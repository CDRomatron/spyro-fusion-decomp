s32 sub_08014A88(u8 *p)
{
    s32 r = -1;
    switch (*(u32 *)(p + 0x14)) {
    case 0:
        r = *(s32 *)(p + 0x18) == 0 ? 0x1C : 0x57;
        break;
    case 1:
        r = *(s32 *)(p + 0x18) == 0 ? 0x1D : 0x16;
        break;
    case 2:
        r = *(s32 *)(p + 0x18) == 0 ? 0x1E : 0x60;
        break;
    case 3:
        r = *(s32 *)(p + 0x18) == 0 ? 0x1F : 0x5F;
        break;
    case 4:
        r = 0x20;
        break;
    }
    return r;
}

void sub_0802B00C(s32);

void sub_0802ACEC(u8 *arg0, s32 mode) {
    switch (mode) {
    case 0:
        *(s32 *)(arg0 + 0x6C) = 0;
        break;
    case 1: {
        u8 *p = *(u8 **)(arg0 + 0x54);
        p[0x24] = 0;
        sub_0802B00C(*(s32 *)(p + 0x20));
        break;
    }
    case 2: case 3: case 4: case 5: case 6: case 7:
        break;
    }
    *(s32 *)(arg0 + 0x84) = mode;
}

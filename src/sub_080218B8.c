extern u8 D_082A1BC0[];
void sub_0802B00C(s32, s32);
void sub_0802B0DC(s32, void *, s32);

void sub_080218B8(u8 *o, s32 state) {
    switch (state) {
    case 5:
        break;
    case 1:
        sub_0802B0DC(*(s32 *)(o + 0x1C0), D_082A1BC0, 0);
        sub_0802B00C(*(s32 *)(o + 0x1C0), 2);
        break;
    case 6:
        sub_0802B00C(*(s32 *)(o + 0x1C0), 1);
        break;
    }
    *(s32 *)(o + 0x1DC) = state;
}

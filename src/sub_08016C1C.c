extern void sub_0802B00C(void *, s32);
extern void sub_0802B0DC(void *, void *, s32);
extern void sub_0802B1B0(void *, s32);
extern void sub_080302B4(void *, void *, s32);
extern void sub_0803BCFC(void *, s32, s32);

extern u8 D_082A1E78[];
extern u8 D_082A1E90[];
extern u8 D_082A1EA8[];

void sub_08016C1C(u8 *arg0, s32 arg1) {
    u8 sp[0xC];

    sub_0803BCFC(sp, 0, 0xC);
    switch (arg1) {
    case 1:
        sub_0802B0DC(*(void **)(arg0 + 0x1C0), D_082A1EA8, 0);
        sub_0802B00C(*(void **)(arg0 + 0x1C0), 0);
        break;
    case 5:
        sub_0802B1B0(*(void **)(arg0 + 0x1C0), 0);
        sub_0802B0DC(*(void **)(arg0 + 0x1C0), D_082A1E90, 0);
        sub_0802B00C(*(void **)(arg0 + 0x1C0), 0);
        sub_080302B4(arg0, sp, 0);
        break;
    case 6:
        sub_0802B1B0(*(void **)(arg0 + 0x1C0), 0);
        sub_0802B0DC(*(void **)(arg0 + 0x1C0), D_082A1E78, 0);
        sub_0802B00C(*(void **)(arg0 + 0x1C0), 0);
        sub_080302B4(arg0, sp, 0);
        break;
    }
    *(s32 *)(arg0 + 0x1DC) = arg1;
}

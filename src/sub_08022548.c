extern void sub_0802B00C(void *, s32);
extern void sub_0802B0DC(void *, void *, s32);
extern void sub_0802B1B0(void *, s32);
extern u8 D_082A1F50[];
extern u8 D_082A1F68[];
extern u8 D_082A1F80[];
extern u8 D_082A1F98[];

void sub_08022548(u8 *arg0, s32 arg1) {
    switch (arg1) {
    case 1:
    case 3:
        sub_0802B0DC(*(void **)(arg0 + 0x1C0), D_082A1F98, 0);
        sub_0802B00C(*(void **)(arg0 + 0x1C0), 0);
        break;
    case 4:
        sub_0802B0DC(*(void **)(arg0 + 0x1C0), D_082A1F80, 0);
        sub_0802B00C(*(void **)(arg0 + 0x1C0), 2);
        break;
    case 5:
        sub_0802B1B0(*(void **)(arg0 + 0x1C0), 0);
        sub_0802B0DC(*(void **)(arg0 + 0x1C0), D_082A1F50, 0);
        break;
    case 6:
        sub_0802B1B0(*(void **)(arg0 + 0x1C0), 0);
        sub_0802B0DC(*(void **)(arg0 + 0x1C0), D_082A1F68, 0);
        break;
    case 2:
        break;
    }
    *(s32 *)(arg0 + 0x1DC) = arg1;
}

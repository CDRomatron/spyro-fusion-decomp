extern void sub_0802B1B0(void *, s32);
extern void sub_0802B0DC(void *, void *, s32);
extern void sub_0802B00C(void *, s32);
extern u8 D_082A1DD0[];
extern u8 D_082A1E60[];

void sub_08016F94(u8 *arg0, s32 arg1) {
    u8 *p;
    switch (arg1 - 1) {
    case 0:
        p = arg0 + 0x1C0;
        sub_0802B0DC(*(void **)p, D_082A1DD0, 0);
        sub_0802B00C(*(void **)p, 2);
        break;
    case 2:
        p = arg0 + 0x1C0;
        sub_0802B1B0(*(void **)p, 0);
        sub_0802B0DC(*(void **)p, D_082A1DD0, 0);
        sub_0802B00C(*(void **)p, 2);
        break;
    case 3:
        sub_0802B00C(*(void **)(arg0 + 0x1C0), 0);
        break;
    case 5:
        p = arg0 + 0x1C0;
        sub_0802B1B0(*(void **)p, 0);
        sub_0802B0DC(*(void **)p, D_082A1E60, 0);
        sub_0802B00C(*(void **)p, 0);
        break;
    case 4:
        sub_0802B00C(*(void **)(arg0 + 0x1C0), 2);
        break;
    }
    *(s32 *)(arg0 + 0x1DC) = arg1;
}

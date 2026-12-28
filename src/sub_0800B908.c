extern u8 D_082A20A0[], D_082A20B8[], D_082A20D0[], D_082A20E8[];
void sub_0802B0DC(void *, void *, s32);
void sub_0802B00C(void *, s32);
void sub_0802B1B0(void *, s32);

void sub_0800B908(u8 *o, s32 state) {
    void **p;
    switch (state) {
    case 1:
        p = (void **)(o + 0x1C0);
        sub_0802B0DC(*p, D_082A20E8, 0);
        sub_0802B00C(*p, 0);
        break;
    case 3:
        p = (void **)(o + 0x1C0);
        sub_0802B1B0(*p, 0);
        sub_0802B0DC(*p, D_082A20E8, 0);
        sub_0802B00C(*p, 0);
        break;
    case 4:
        p = (void **)(o + 0x1C0);
        sub_0802B1B0(*p, 0);
        sub_0802B0DC(*p, D_082A20B8, 0);
        sub_0802B00C(*p, 0);
        break;
    case 5:
        p = (void **)(o + 0x1C0);
        sub_0802B1B0(*p, 0);
        sub_0802B0DC(*p, D_082A20A0, 0);
        sub_0802B00C(*p, 0);
        break;
    case 6:
        p = (void **)(o + 0x1C0);
        sub_0802B1B0(*p, 0);
        sub_0802B0DC(*p, D_082A20D0, 0);
        sub_0802B00C(*p, 0);
        break;
    }
    *(s32 *)(o + 0x1DC) = state;
}

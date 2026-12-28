extern u8 D_082A1DA0[], D_082A1DB8[], D_082A1E30[], D_082A1E48[];
void sub_0802B0DC(void *, void *, s32);
void sub_0802B00C(void *, s32);
void sub_0802B1B0(void *, s32);

void sub_08017334(u8 *o, s32 state) {
    void **p;
    switch (state) {
    case 1:
        p = (void **)(o + 0x1C0);
        sub_0802B0DC(*p, D_082A1DA0, 0);
        sub_0802B00C(*p, 0);
        break;
    case 3:
        p = (void **)(o + 0x1C0);
        sub_0802B1B0(*p, 0);
        sub_0802B0DC(*p, D_082A1DA0, 0);
        sub_0802B00C(*p, 0);
        break;
    case 4:
        p = (void **)(o + 0x1C0);
        sub_0802B1B0(*p, 0);
        sub_0802B0DC(*p, D_082A1DB8, 0);
        sub_0802B00C(*p, 0);
        break;
    case 5:
        p = (void **)(o + 0x1C0);
        sub_0802B1B0(*p, 0);
        sub_0802B0DC(*p, D_082A1E30, 0);
        sub_0802B00C(*p, 0);
        break;
    case 6:
        p = (void **)(o + 0x1C0);
        sub_0802B1B0(*p, 0);
        sub_0802B0DC(*p, D_082A1E48, 0);
        sub_0802B00C(*p, 0);
        break;
    }
    *(s32 *)(o + 0x1DC) = state;
}

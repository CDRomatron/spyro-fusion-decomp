typedef struct { s32 a, b, c; } Vec3;
void sub_0802B00C(void *, s32);
void sub_0802B0DC(void *, void *, s32);
void sub_0802B1B0(void *, s32);
void sub_080302B4(void *, Vec3 *, s32);
void sub_0803BCFC(void *, s32, s32);
extern u8 D_082A1C20[], D_082A1C50[], D_082A1C68[], D_082A1C80[], D_082A1D70[];

void sub_0802D8D8(u8 *o, s32 b)
{
    Vec3 v;

    switch (b) {
    case 1:
        sub_0802B0DC(*(void **)(o + 0x1C0), D_082A1C20, 0);
        sub_0802B00C(*(void **)(o + 0x1C0), 0);
        break;
    case 2:
        sub_0802B1B0(*(void **)(o + 0x1C0), 0);
        sub_0802B0DC(*(void **)(o + 0x1C0), D_082A1C50, 0);
        sub_0802B00C(*(void **)(o + 0x1C0), 0);
        break;
    case 4:
        sub_0802B1B0(*(void **)(o + 0x1C0), 0);
        sub_0802B0DC(*(void **)(o + 0x1C0), D_082A1C68, 0);
        sub_0802B00C(*(void **)(o + 0x1C0), 0);
        break;
    case 6:
        sub_0802B1B0(*(void **)(o + 0x1C0), 0);
        sub_0802B0DC(*(void **)(o + 0x1C0), D_082A1C80, 0);
        sub_0803BCFC(&v, 0, sizeof(v));
        sub_080302B4(o, &v, 0);
        break;
    case 5:
        sub_0802B1B0(*(void **)(o + 0x1C0), 0);
        sub_0802B0DC(*(void **)(o + 0x1C0), D_082A1D70, 0);
        sub_0803BCFC(&v, 0, sizeof(v));
        sub_080302B4(o, &v, 0);
        break;
    }
    *(s32 *)(o + 0x1DC) = b;
}

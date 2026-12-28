typedef struct { s32 a, b, c; } Vec3;
void sub_08007124(s32);
void sub_0802B00C(void *, s32);
void sub_0802B0DC(void *, void *, s32);
void sub_0802B1B0(void *, s32);
extern void sub_080302B4(u8 *, s32 *, u8);
void memset(void *, s32, s32);
extern u8 D_082A1CB0[], D_082A1CC8[], D_082A1CE0[], D_082A1CF8[], D_082A1D10[];

void sub_0802DD0C(u8 *o, s32 b)
{
    Vec3 v;

    switch (b) {
    case 1:
        sub_0802B0DC(*(void **)(o + 0x1C0), D_082A1CC8, 0);
        sub_0802B00C(*(void **)(o + 0x1C0), 0);
        break;
    case 2:
        sub_0802B1B0(*(void **)(o + 0x1C0), 0);
        sub_0802B0DC(*(void **)(o + 0x1C0), D_082A1CE0, 0);
        sub_0802B00C(*(void **)(o + 0x1C0), 0);
        sub_08007124((s32)o);
        break;
    case 4:
        sub_0802B1B0(*(void **)(o + 0x1C0), 0);
        sub_0802B0DC(*(void **)(o + 0x1C0), D_082A1D10, 0);
        sub_0802B00C(*(void **)(o + 0x1C0), 0);
        break;
    case 5:
        sub_0802B1B0(*(void **)(o + 0x1C0), 0);
        sub_0802B0DC(*(void **)(o + 0x1C0), D_082A1CB0, 0);
        sub_0802B00C(*(void **)(o + 0x1C0), 0);
        memset(&v, 0, sizeof(v));
        sub_080302B4(o, &v, 0);
        break;
    case 6:
        sub_0802B1B0(*(void **)(o + 0x1C0), 0);
        sub_0802B0DC(*(void **)(o + 0x1C0), D_082A1CF8, 0);
        sub_0802B00C(*(void **)(o + 0x1C0), 0);
        memset(&v, 0, sizeof(v));
        sub_080302B4(o, &v, 0);
        break;
    }
    *(s32 *)(o + 0x1DC) = b;
}

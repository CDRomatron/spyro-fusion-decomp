extern void sub_0802B00C(s32, s32);
extern void sub_0802B0DC(s32, s32);
extern void sub_0802B1B0(s32, s32);
extern void sub_080302B4(s32, s32);
extern void sub_0803BCFC(s32 *, s32, s32);
extern void sub_0802B1B0_2(u8 *, s32 *, s32);
extern void *D_082A1C20;
extern void *D_082A1C50;
extern void *D_082A1C68;
extern void *D_082A1C80;
extern void *D_082A1D70;

void sub_0802D8D8(u8 *a, s32 b) {
    s32 sp[3];
    u8 *base;
    base = a + 0x1C0;
    switch (b - 1) {
    case 0:
        sub_0802B00C(*(s32 *)base, (s32)&D_082A1C20);
        sub_0802B0DC(*(s32 *)base, 0);
        break;
    case 1:
        sub_0802B1B0(*(s32 *)base, 0);
        sub_0802B00C(*(s32 *)base, (s32)&D_082A1C50);
        break;
    case 2:
        break;
    case 3:
        sub_0802B1B0(*(s32 *)base, 0);
        sub_0802B00C(*(s32 *)base, (s32)&D_082A1C68);
        sub_0802B0DC(*(s32 *)base, 0);
        break;
    case 4:
        sub_080302B4(*(s32 *)base, 0);
        sub_0802B00C(*(s32 *)base, (s32)&D_082A1D70);
        sub_0803BCFC(sp, 0, 0xC);
        sub_0802B1B0_2(a, sp, 0);
        break;
    case 5:
        sub_080302B4(*(s32 *)base, 0);
        sub_0802B00C(*(s32 *)base, (s32)&D_082A1C80);
        sub_0803BCFC(sp, 0, 0xC);
        sub_0802B1B0_2(a, sp, 0);
        break;
    }
    *(s32 *)(a + 0x1DC) = b;
}

extern void sub_080192B8(u8 *, s32);
extern s32 sub_08014F20(void);
extern void sub_08014DF8(s32, s32);
extern void sub_08014C24(s32, s32);
extern s32 sub_08036DBC(s32);
extern s32 sub_08032E98(s32);
extern s32 sub_0802D26C(s32, s32, s32, s32);
extern void sub_0802D198(s32, s32);
extern void sub_0801B4B8(u8 *, s32, s32);
extern void sub_08025E1C(u8 *);
extern void sub_080257C0(u8 *);
extern s32 sub_08014BE8(s32, s32, s32, s32);

u8 *sub_08025650(u8 *o) {
    sub_080192B8(o, 0x080D80FC);
    *(s32 *)o = 0x02004B88;
    *(s32 *)(o + 0x38) = 0;
    *(s32 *)(o + 0x3C) = 0;
    *(u8 *)(o + 0x44) = 0;
    *(s32 *)(o + 0x48) = 0;
    sub_08014DF8(sub_08014F20(), 1);
    sub_08014C24(sub_08014F20(), 0);
    *(s32 *)(o + 0x38) = sub_0802D26C(sub_08036DBC(0x128), sub_08032E98(0x080D265C), 0x0805E5C8, 0x0200716C);
    *(s32 *)(o + 0x3C) = sub_0802D26C(sub_08036DBC(0x128), sub_08032E98(0x080D265C), 0x0805E5D0, 0x0200716C);
    sub_0802D198(*(s32 *)(o + 0x38), 0x0805E5B4);
    sub_0802D198(*(s32 *)(o + 0x3C), 0x0805E5B4);
    sub_0801B4B8(o, *(s32 *)(o + 0x38), 1);
    sub_0801B4B8(o, *(s32 *)(o + 0x3C), 1);
    sub_08025E1C(o);
    *(s32 *)(o + 0x2C) = 3;
    sub_080257C0(o);
    *(s32 *)(o + 0x40) = 0;
    if (sub_08014BE8(sub_08014F20(), 0, 0, 1) > 0) *(s32 *)(o + 0x40) = *(s32 *)(o + 0x40) + 1;
    if (sub_08014BE8(sub_08014F20(), 1, 0, 1) > 0) *(s32 *)(o + 0x40) = *(s32 *)(o + 0x40) + 1;
    if (sub_08014BE8(sub_08014F20(), 2, 0, 1) > 0) *(s32 *)(o + 0x40) = *(s32 *)(o + 0x40) + 1;
    if (sub_08014BE8(sub_08014F20(), 3, 0, 1) > 0) *(s32 *)(o + 0x40) = *(s32 *)(o + 0x40) + 1;
    sub_08014BE8(sub_08014F20(), 4, 0, 1);
    return o;
}

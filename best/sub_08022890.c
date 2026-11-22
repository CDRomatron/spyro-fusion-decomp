extern void sub_08014DA8(u8 *, s32);
extern void sub_08014DA4(u8 *, s32);
extern void sub_08014BD4(u8 *, s32);
extern void sub_08014DD0(u8 *, s32);
extern void sub_08001EA4(s32, s32, s32);
extern void sub_080149BC(u8 *, s32);
extern void sub_0801499C(u8 *, s32, s32);
extern void sub_0801497C(u8 *, s32);
extern void sub_08022A54(u8 *, u8 *);
extern s32 sub_08014BC0(s32);
extern void sub_08007240(s32, u8 *, s32);
extern void sub_080229FC(u8 *);

void sub_08022890(u8 *o, u8 *p) {
    s32 i, j;
    u8 *a, *b;

    sub_08014DA8(p, *(s32 *)(o + 4));
    sub_08014DA4(p, *(s32 *)(o + 8));
    sub_08014BD4(p, *(s32 *)(o + 0xC));
    sub_08014DD0(p, *(s32 *)(o + 0x10));
    sub_08001EA4((s32)(p + 0xC), (s32)(o + 0x40), 6);
    i = 0;
    do {
        if (o[0x28 + i]) sub_080149BC(p, i);
        if (o[0x29 + i]) sub_080149BC(p, i + 1);
        if (o[0x2A + i]) sub_080149BC(p, i + 2);
        if (o[0x2B + i]) sub_080149BC(p, i + 3);
        i += 4;
    } while (i <= 7);
    if (o[0x30]) sub_0801499C(p, 0, 0);
    if (o[0x31]) sub_0801499C(p, 0, 1);
    a = o + 0x32;
    b = o + 0x33;
    j = 1;
    do {
        if (a[0]) sub_0801499C(p, j, 0);
        if (b[0]) sub_0801499C(p, j, 1);
        if (a[2]) sub_0801499C(p, j + 1, 0);
        if (b[2]) sub_0801499C(p, j + 1, 1);
        a += 4;
        b += 4;
        j += 2;
    } while (j <= 4);
    if (o[0x3A]) sub_0801497C(p, 0);
    if (o[0x3B]) sub_0801497C(p, 1);
    sub_08022A54(o, p);
    sub_08007240(sub_08014BC0((s32)p), o + 0x58, 0xE);
    sub_080229FC(o);
}

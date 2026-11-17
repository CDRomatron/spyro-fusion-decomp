extern s32 D_0803CC1C[];
s32 sub_0800025C(s32, s32);

struct Tbl5 {
    s32 a[5];
};

s32 sub_080092F4(s32 arg0) {
    struct Tbl5 t;

    t = *(struct Tbl5 *)D_0803CC1C;
    return t.a[arg0];
}

u16 sub_08008F80(u16 arg0) {
    s32 s;
    s32 v;
    s32 g;
    s32 r1;
    s32 r3;
    s32 tmp;

    s = (arg0 & 0x1F) + ((arg0 & 0x3E0) >> 5) + ((arg0 & 0x7F00) >> 10);
    v = sub_0800025C(s, 3);
    g = v / 2;
    tmp = v;
    if (v < 0) {
        tmp = v + 3;
    }
    r1 = v + (tmp >> 2);
    tmp = g;
    if (g < 0) {
        tmp = g + 3;
    }
    r3 = g + (tmp >> 2);
    if (r1 > 0x1F) {
        r1 = 0x1F;
    }
    if (r3 > 0x1F) {
        r3 = 0x1F;
    }
    return (u16)((r3 << 5) | r1);
}

typedef struct { s32 a, b, c, d; } Vec4;
s32 sub_0802F31C(s32, Vec4 *, void *, s32);
void sub_0803BCFC(void *, s32, s32);
void sub_0803BC14(void *, void *, s32);
void sub_0800CE5C(u8 *, void *);
void sub_0800CF08(u8 *, void *);
s32 sub_0800D94C(u8 *);

static inline void ToTiles(Vec4 *out, s32 x0, s32 y0, s32 cx, s32 cy)
{
    Vec4 v;
    Vec4 w;
    v.a = x0;
    v.b = y0;
    v.c = cx;
    v.d = cy;
    sub_0803BCFC(&w, 0, 0x10);
    w.a = v.a >> 8;
    w.b = v.b >> 8;
    w.c = (v.a + v.c) >> 8;
    w.d = (v.b + v.d) >> 8;
    sub_0803BC14(out, &w, 0x10);
}

void sub_0800CC58(u8 *o, s32 *arg1, s32 arg2)
{
    Vec4 p, x;
    Vec4 *px = &x;
    s32 x0 = arg1[0];
    Vec4 *b = (Vec4 *)(o + 0x190);
    s32 y0 = b->b + b->d;
    s32 cx = arg1[2];
    ToTiles(px, x0, y0, cx, arg2);
    p = *px;
    *(s32 *)(o + 0xA4) = sub_0802F31C(4, &p, o + 0x14, 0);
    sub_0800CE5C(o, o + 0x14);
    if ((u8)sub_0800D94C(o) == 0) {
        *(s32 *)(o + 0xA4) = sub_0802F31C(3, &p, o + 0x14, 0);
        sub_0800CF08(o, o + 0x14);
    }
}

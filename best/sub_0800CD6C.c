typedef struct { s32 a, b, c, d; } V4;
s32 sub_0802F31C(s32, V4 *, void *, s32);
void sub_0803BCFC(void *, s32, s32);
void sub_0803BC14(void *, void *, s32);
void sub_0800D060(void *, void *);

void sub_0800CD6C(u8 *o, s32 *arg1, s32 arg2) {
    V4 out;
    V4 in;
    V4 t;
    V4 d;
    s32 r;
    in.a = arg1[0];
    in.b = arg1[1];
    in.c = arg2;
    in.d = arg1[3];
    sub_0803BCFC(&d, 0, 16);
    d.a = in.a >> 8;
    d.b = in.b >> 8;
    d.c = (in.a + in.c) >> 8;
    d.d = (in.b + in.d) >> 8;
    sub_0803BC14(&t, &d, 16);
    out = t;
    r = sub_0802F31C(1, &out, o + 0x14, 0);
    *(s32 *)(o + 0xA4) = r;
    sub_0800D060(o, o + 0x14);
}

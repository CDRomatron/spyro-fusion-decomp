typedef struct { s32 a, b, c, d; } Vec4;
s32 sub_0802F31C();
void sub_0803BCFC();
void sub_0803BC14();
void sub_0800CE5C();
void sub_0800CF08();
s32 sub_0800D94C();

void sub_0800CC58(u8 *o, u8 *arg1, s32 arg2) {
    Vec4 r;
    s32 v[4];
    Vec4 x;
    Vec4 w;
    s32 t0;
    s32 t1;
    s32 t2;
    u8 *q;
    t0 = *(s32 *)arg1;
    q = o + 0x190;
    t1 = *(s32 *)(q + 4) + *(s32 *)(q + 0xC);
    t2 = *(s32 *)(arg1 + 8);
    v[0] = t0;
    v[1] = t1;
    v[2] = t2;
    v[3] = arg2;
    sub_0803BCFC(&w, 0, 0x10);
    w.a = v[0] >> 8;
    w.b = v[1] >> 8;
    w.c = (v[0] + v[2]) >> 8;
    w.d = (v[1] + v[3]) >> 8;
    sub_0803BC14(&x, &w, 0x10);
    r = x;
    *(s32 *)(o + 0xA4) = sub_0802F31C(4, &r, o + 0x14, 0);
    sub_0800CE5C(o, o + 0x14);
    if ((sub_0800D94C(o) << 24) == 0) {
        *(s32 *)(o + 0xA4) = sub_0802F31C(3, &r, o + 0x14, 0);
        sub_0800CF08(o, o + 0x14);
    }
}

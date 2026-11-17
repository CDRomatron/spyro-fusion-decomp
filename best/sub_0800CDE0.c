typedef struct { s32 l, t, r, b; } Rect4;
s32 sub_0802F31C(s32, void *, void *, s32);
void sub_0800D104(void *, void *);
void sub_0803BCFC(void *, s32, s32);
void sub_0803BC14(void *, void *, s32);

static inline void ToRect(Rect4 *out, s32 *v)
{
    Rect4 t;
    Rect4 tmp;
    sub_0803BCFC(&tmp, 0, 16);
    tmp.l = v[0] >> 8;
    tmp.t = v[1] >> 8;
    tmp.r = (v[0] + v[2]) >> 8;
    tmp.b = (v[1] + v[3]) >> 8;
    sub_0803BC14(&t, &tmp, 16);
    *out = t;
}

void sub_0800CDE0(u8 *o, s32 *src, s32 arg2)
{
    Rect4 out;
    s32 v[4];
    s32 *p;
    u8 *e;
    s32 sum, a, b;
    p = (s32 *)(o + 0x190);
    sum = p[0] + p[2];
    a = src[1];
    b = src[3];
    v[0] = sum;
    v[1] = a;
    v[2] = arg2;
    v[3] = b;
    ToRect(&out, v);
    e = o + 0x14;
    *(s32 *)(o + 0xA4) = sub_0802F31C(2, &out, e, 0);
    sub_0800D104(o, e);
}

typedef struct { s32 v[4]; } Out4;
s32 sub_0802F31C(s32, void *, void *, s32);
void sub_0800D104(void *, void *);
void sub_0803BCFC(void *, s32, s32);
void sub_0803BC14(void *, void *, s32);

static inline u8 *ToRect(u8 *dst, s32 *src) {
    Out4 out;
    Out4 in;
    s32 a, b;
    sub_0803BCFC(&in, 0, 0x10);
    a = src[0];
    *(s32 *)((u8 *)&in) = a >> 8;
    b = src[1];
    *(s32 *)((u8 *)&in + 4) = b >> 8;
    *(s32 *)((u8 *)&in + 8) = (a + src[2]) >> 8;
    *(s32 *)((u8 *)&in + 12) = (b + src[3]) >> 8;
    sub_0803BC14(&out, &in, 0x10);
    *(Out4 *)dst = out;
    return dst;
}

void sub_0800CDE0(u8 *o, s32 *src, s32 arg2)
{
    Out4 r;
    Out4 v;
    u8 *e;
    s32 *p = (s32 *)(o + 0x190);
    s32 sum = p[0] + p[2];
    s32 a = src[1];
    s32 b = src[3];
    *(s32 *)((u8 *)&v) = sum;
    *(s32 *)((u8 *)&v + 4) = a;
    *(s32 *)((u8 *)&v + 8) = arg2;
    *(s32 *)((u8 *)&v + 12) = b;
    ToRect((u8 *)&r, (s32 *)&v);
    e = o + 0x14;
    *(s32 *)(o + 0xA4) = sub_0802F31C(2, &r, e, 0);
    sub_0800D104(o, e);
}

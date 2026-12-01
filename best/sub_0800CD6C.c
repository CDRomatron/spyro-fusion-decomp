typedef struct { s32 v[4]; } Out4;
void *sub_0803BCFC(void *, s32, u32);
void *sub_0803BC14(void *, const void *, u32);
s32 sub_0802F31C(s32, Out4 *, void *, s32);
void sub_0800D060(void *, void *);

static inline void Helper(Out4 *out, s32 *src)
{
    Out4 d;
    sub_0803BCFC(&d, 0, 16);
    d.v[0] = src[0] >> 8;
    d.v[1] = src[1] >> 8;
    d.v[2] = (src[0] + src[2]) >> 8;
    d.v[3] = (src[1] + src[3]) >> 8;
    sub_0803BC14(out, &d, 16);
}

void sub_0800CD6C(u8 *o, s32 *src, s32 w)
{
    Out4 out, v, r;
    Out4 *pr;
    s32 a0 = src[0], a1 = src[1], a3 = src[3];
    *(s32 *)((u8 *)&v + 0) = a0;
    *(s32 *)((u8 *)&v + 4) = a1;
    *(s32 *)((u8 *)&v + 8) = w;
    *(s32 *)((u8 *)&v + 12) = a3;
    pr = &r;
    Helper(pr, (s32 *)&v);
    out = *pr;
    *(s32 *)(o + 0xA4) = sub_0802F31C(1, &out, o + 0x14, 0);
    sub_0800D060(o, o + 0x14);
}

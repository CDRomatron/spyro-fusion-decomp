typedef struct { s32 v[4]; } Out4;
s32 sub_0802F31C(s32, void *, void *, s32);
void sub_0800CE5C(void *, void *);
void sub_0800CF08(void *, void *);
s32 sub_0800D94C(void *);
void sub_0803BCFC(void *, s32, s32);
void sub_0803BC14(void *, void *, s32);

static inline void ToTiles(Out4 *out, s32 *src)
{
    Out4 d;
    sub_0803BCFC(&d, 0, 0x10);
    d.v[0] = src[0] >> 8;
    d.v[1] = src[1] >> 8;
    d.v[2] = (src[0] + src[2]) >> 8;
    d.v[3] = (src[1] + src[3]) >> 8;
    sub_0803BC14(out, &d, 0x10);
}

void sub_0800CC58(u8 *o, s32 *arg1, s32 arg2)
{
    Out4 out;
    Out4 v;
    Out4 r;
    Out4 *pr;
    s32 a = arg1[0];
    s32 *p = (s32 *)(o + 0x190);
    s32 sum = p[1] + p[3];
    s32 c = arg1[2];
    *(s32 *)((u8 *)&v) = a;
    *(s32 *)((u8 *)&v + 4) = sum;
    *(s32 *)((u8 *)&v + 8) = c;
    *(s32 *)((u8 *)&v + 12) = arg2;
    pr = &r;
    ToTiles(pr, (s32 *)&v);
    out = *pr;
    *(s32 *)(o + 0xA4) = sub_0802F31C(4, &out, o + 0x14, 0);
    sub_0800CE5C(o, o + 0x14);
    if ((u8)sub_0800D94C(o) == 0) {
        *(s32 *)(o + 0xA4) = sub_0802F31C(3, &out, o + 0x14, 0);
        sub_0800CF08(o, o + 0x14);
    }
}

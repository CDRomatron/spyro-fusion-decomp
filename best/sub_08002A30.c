typedef struct { s32 a, b; void *p; } Msg3;
typedef struct { s32 x, y; } Pair_;
u8 sub_0800DC88(u8 *, u8 *);
void sub_0801B5F8(Msg3 *);
void sub_0801FE98(u8 *, u8 *);
u8 sub_08002A30(u8 *o, u8 *other)
{
    u8 r = 0;
    Msg3 m;
    if (*(s32 *)(other + 0x168) == 0) {
        u8 *flag = o + 0x1EC;
        if (*flag)
            o[0x1F0] = 1;
        if (((Pair_ *)(o + 0x1A0))->y == 0x16) {
            m.a = 2;
            m.b = 2;
            m.p = o + 0x1DC;
            sub_0801B5F8(&m);
        }
        if (*flag)
            r = sub_0800DC88(o, other);
        if (r)
            sub_0801FE98(other, o);
    }
    return r;
}

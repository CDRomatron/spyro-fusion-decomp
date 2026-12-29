/* identical to setMpLabelHidden (matched), with its names changed by decompdecomp */
extern u8 D_03000F84[];
extern u8 D_0201041C[];
void sub_08F748B4(void *o, s32 a, u8 b, s32 c, s32 d);
void *allocateMpObject(s32);
void sub_08F6F660(void *, s32, s32, s32, void *);

void mpSetLabelHidden(u8 *o, s32 v)
{
    o[0x124] = v;
}

u8 *sub_08F747F4(u8 *o)
{
    return o + 4;
}

void **sub_08F745BC(void **o, s32 a, u8 b, s32 c, s32 d)
{
    sub_08F748B4(o, a, b, c, d);
    *o = D_03000F84;
    return o;
}

void sub_08F74C2C(s32 unused, s32 a, s32 b)
{
    sub_08F6F660(allocateMpObject(0x68), a, 0, b, D_0201041C);
}

/* identical to sub_08F76188 (matched), with its names changed by decompdecomp */
#define F32(p, o) (*(s32 *)((u8 *)(p) + (o)))

void sub_08F981A4(s32 a, s32 b, s32 c);

s32 sub_08F981D4(s32 arg0, s32 arg1)
{
    s32 r3 = arg1 - arg0;
    u8 *r5 = *(u8 **)0x030031B4;
    u8 *q;
    s32 r2 = F32(r5, 0x80);
    s32 r4;
    s32 t;

    if (r2 & 3) {
        s32 al = (r2 + 4) & ~3;
        s32 d2 = al - r2;
        F32(r5, 0x80) = al;
        F32(r5, 0x84) = F32(r5, 0x84) - d2;
    }
    q = *(u8 **)0x030031B4;
    F32(q, 0x84) = F32(q, 0x84) - r3;
    r4 = F32(q, 0x80);
    F32(q, 0x80) = r4 + r3;
    t = r3;
    if (t < 0) {
        t += 3;
    }
    sub_08F981A4(arg0, r4, (s32)(((u32)(t << 9) >> 11) | 0x04000000));
    return r4;
}

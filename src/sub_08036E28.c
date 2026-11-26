#define F32(p, o) (*(s32 *)((u8 *)(p) + (o)))

void sub_0803B2F8(s32 a, s32 b, s32 c);
void sub_080386CC(s32, s32);

s32 sub_08036E28(s32 arg0, s32 arg1)
{
    s32 r3 = arg1 - arg0;
    u8 *r5 = *(u8 **)0x0200AEBC;
    u8 *q;
    u8 *p;
    s32 r2 = F32(r5, 0x80);
    s32 r4;
    s32 t;

    if (r2 & 3) {
        s32 al = (r2 + 4) & ~3;
        s32 d2 = al - r2;
        F32(r5, 0x80) = al;
        F32(r5, 0x84) = F32(r5, 0x84) - d2;
    }
    q = *(u8 **)0x0200AEBC;
    if (*(*(u8 **)(q + 4) + 0x3C) != 0 && (u32)r3 > (u32)F32(q, 0x84))
        sub_080386CC(0x08FB3C84, 0x08FB3C90);
    p = *(u8 **)0x0200AEBC;
    F32(p, 0x84) = F32(p, 0x84) - r3;
    r4 = F32(p, 0x80);
    F32(p, 0x80) = r4 + r3;
    t = r3;
    if (t < 0) {
        t += 3;
    }
    sub_0803B2F8(arg0, r4, (s32)(((u32)(t << 9) >> 11) | 0x04000000));
    return r4;
}

extern u8 sub_0800DC88(void *, void *);

u8 sub_0802355C(u8 *o, u8 *p) {
    u8 r = 0;
    if (*(s32 *)(p + 0x168) == 0) {
        s32 v1, v2, v3;
        u8 b1, b2;
        u8 *q1, *q2;
        o[0x4C4] = 1;
        v1 = *(s32 *)(o + 0x178);
        v2 = *(s32 *)(o + 0x17C);
        q1 = o + 0x170; b1 = *(u8 *)(q1 + 5);
        q2 = o + 0x458; b2 = *(u8 *)(q2 + 5);
        v3 = v2 - (b1 << 7) - (b2 << 7);
        *(s32 *)(o + 0x460) = v1;
        *(s32 *)(o + 0x464) = v3;
        r = sub_0800DC88(o, p);
    }
    return r;
}

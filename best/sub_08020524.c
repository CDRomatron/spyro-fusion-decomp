s32 sub_0802512C(void *);
s32 sub_08025140(void *);

void *sub_08020524(void *arg0) {
    u8 *o = arg0;
    u8 *p = o + 0x170;
    vs32 sp0, sp4;
    s32 *pa, *pb;
    u8 **pp;
    s32 r5, r10, r4, r2, r1, v;
    r1 = p[4];
    r5 = ((*(s16 *)(p + 0)) << 8) + (r1 << 7);
    r1 = p[5];
    r10 = ((*(s16 *)(p + 2)) << 8) + (r1 << 7);
    pa = (s32 *)(o + 0x288);
    r4 = *(s32 *)(o + 0x178);
    r4 = r4 - sub_08025140(*(void **)0x02006F84);
    pp = (u8 **)(o + 0x1C0);
    v = r4 - r5;
    if ((*pp)[0x28] != 0) {
        v = r4 + r5;
    }
    *pa = v;
    pb = (s32 *)(o + 0x28C);
    r4 = *(s32 *)(o + 0x17C);
    r2 = r4 - sub_0802512C(*(void **)0x02006F84);
    v = r2 - r10;
    if ((*pp)[0x29] != 0) {
        v = r2 + r10;
    }
    *pb = v;
    *pa = *pa >> 8;
    *pb = *pb >> 8;
    sp0 = *(s32 *)(*(u8 **)0x02006F84 + 0x8);
    r1 = *(s32 *)(*(u8 **)0x02006F84 + 0xC);
    sp4 = r1;
    *pa = (*pa * r1) >> 8;
    *pb = (*pb * r1) >> 8;
    return pa;
}

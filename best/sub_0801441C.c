extern s32 sub_08014898(void *, s32, s32);
extern void sub_08014B20(void *, s32);
extern void sub_08014B58(void *);
extern u8 D_080DBFA8[];
extern u8 D_080DBFC0[];

void sub_0801441C(u8 *arg0) {
    s32 r6, r4, t, off, r1, r7, r3;
    s32 idx, off1;
    u8 *p34;
    u32 base, p12, k;

    r6 = sub_08014898((void *)0x02006A00, *(s32 *)(arg0 + 0x14), *(s32 *)(arg0 + 0x18));
    r4 = *(s32 *)(arg0 + 0x14);
    if (*(s32 *)(arg0 + 0x28) == 0) {
        idx = sub_08014898(arg0, r4, r6);
        off1 = idx * 4 + r4 * 0x48;
        p34 = arg0 + 0x34;
        t = *(s32 *)(p34 + off1);
    } else {
        t = *(s32 *)(arg0 + 0x1C8);
    }
    t -= 1;
    if (t <= 2) {
        base = (u32)D_080DBFA8;
        off = t * 4;
        r3 = r6 * 0x30;
        off += r3;
        r4 = *(s32 *)(arg0 + 0x14) * 0x360;
        off += r4;
        k = 0xC;
        p12 = k + base;
        r1 = *(s32 *)(off + p12);
        r7 = *(s32 *)(D_080DBFC0 + off);
        if ((u32)(r6 - 0xC) <= 1U) {
            r1 = *(s32 *)(r3 + r4 + p12);
        }
        if (r1 > 0) sub_08014B58(arg0);
        if (r7 >= 0) sub_08014B20(arg0, r7);
    }
}

extern s32 sub_08014898(void *, s32, s32);
extern void sub_08014B20(void *, s32);
extern void sub_08014B58(void *);

void sub_0801441C(u8 *arg0) {
    s32 r6, r4, t, off, off2, r1, r7, r3;
    u8 *p34;
    u8 *tb;
    s32 idx;

    r6 = sub_08014898((void *)0x02006A00, *(s32 *)(arg0 + 0x14), *(s32 *)(arg0 + 0x18));
    r4 = *(s32 *)(arg0 + 0x14);
    if (*(s32 *)(arg0 + 0x28) == 0) {
        p34 = arg0 + 0x34;
        idx = sub_08014898(arg0, r4, r6);
        t = *(s32 *)(p34 + (idx * 4 + r4 * 0x48));
    } else {
        t = *(s32 *)(arg0 + 0x1C8);
    }
    t -= 1;
    if (t <= 2) {
        tb = (u8 *)0x080DBFA8;
        r3 = r6 * 0x30;
        off2 = *(s32 *)(arg0 + 0x14) * 0x360;
        off = t * 4 + r3 + off2;
        r1 = *(s32 *)(tb + 0xC + off);
        r7 = *(s32 *)((u8 *)0x080DBFC0 + off);
        if ((u32)(r6 - 0xC) <= 1U) {
            r1 = *(s32 *)(tb + 0xC + r3 + off2);
        }
        if (r1 > 0) {
            sub_08014B58(arg0);
        }
        if (r7 >= 0) {
            sub_08014B20(arg0, r7);
        }
    }
}

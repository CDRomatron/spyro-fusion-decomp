s32 sub_0800AA00();
s32 sub_0800AEFC();
s32 sub_0800AF00();
s32 sub_0800AF38();
s32 sub_0800AF5C();

void sub_0800B1A0(u8 *o, s32 *q) {
    s32 r;
    s32 *dst;
    if (q[0] == 3 && (u32)q[1] <= 5) {
        switch (q[1]) {
        case 0:
            sub_0800AA00(o + 0x18, q[2], *(s32 *)(o + 8), *(s32 *)(o + 0xC) << 1);
            *(s32 *)(o + 0x10) = 1;
            *(s32 *)(o + 0x14) = 0;
            break;
        case 1:
            sub_0800AF38(o + 0x18);
            break;
        case 2:
            sub_0800AF00(o + 0x18);
            break;
        case 3:
            dst = *(s32 **)(q + 2);
            r = sub_0800AEFC(o + 0x18, q);
            if (*(s32 *)(o + 0x10) == r) {
                *dst = 1;
            }
            break;
        case 4:
            **(s32 ***)(q + 2) = *(s32 *)(o + 0x14);
            break;
        case 5:
            r = sub_0800AF5C(o + 0x18);
            **(s32 ***)(q + 2) = r;
            break;
        }
    }
}

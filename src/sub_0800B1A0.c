s32 initMoviePlayback();
s32 sub_0800AEFC();
void sub_0800AF00();
void sub_0800AF38();
s32 sub_0800AF5C();

void sub_0800B1A0(u8 *o, s32 *q) {
    s32 r, flag, a2;
    if (q[0] == 3 && (u32)q[1] <= 5) {
        switch (q[1]) {
        case 0:
            a2 = q[2];
            initMoviePlayback(o + 0x18, a2, *(s32 *)(o + 8), *(s32 *)(o + 0xC) << 1);
            *(s32 *)(o + 0x10) = 1;
            *(s32 *)(o + 0x14) = 0;
            break;
        case 3: {
            s32 *dst = **(s32 ***)(q + 2);
            r = sub_0800AEFC(o + 0x18);
            flag = 0;
            if (*(s32 *)(o + 0x10) == r) {
                flag = 1;
            }
            *dst = flag;
            break;
        }
        case 4:
            ***(s32 ****)(q + 2) = *(s32 *)(o + 0x14);
            break;
        case 5:
            ***(s32 ****)(q + 2) = sub_0800AF5C(o + 0x18);
            break;
        case 1:
            sub_0800AF38(o + 0x18);
            break;
        case 2:
            sub_0800AF00(o + 0x18);
            break;
        }
    }
}

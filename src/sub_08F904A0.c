s32 D_08F9755C(void *, void *, s32);
s32 sub_08F95534(void *);
s32 sub_08F954E8(void *, s32);
void sub_08F954DC(void *, s32, s32);

u8 sub_08F904A0(u8 *arg0, u8 *arg1) {
    s32 r4, v;
    if ((u8)D_08F9755C(arg0 + 4, arg1 + 4, 0x1400) != 0) {
        if (sub_08F95534((void *)0x03002158) == -1) {
            r4 = *(s32 *)(arg0 + 0xC4);
            v = sub_08F954E8((void *)0x03002158, r4) - 1;
            if (v < 0) v = 0;
            sub_08F954DC((void *)0x03002158, r4, v);
            *(u32 *)(arg0 + 0xCC) = (*(u32 *)(arg0 + 0xCC) & 0xFFFE0001) | 0x5A;
        }
        return 1;
    }
    return 0;
}

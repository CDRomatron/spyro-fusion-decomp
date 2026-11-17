extern void sub_080076D4(s32, s32);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, s32, s32);

void sub_08008180(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0xE8);
    u8 *flag;
    s32 a, b;
    if (n > 0) {
        flag = arg0 + 0x38;
        if (*flag != 0) {
            sub_080076D4(*(s32 *)(*(s32 *)(arg0 + 0x5C) + *(s32 *)(arg0 + 0x44) * 4), 0);
        } else {
            a = *(s32 *)(arg0 + 0xEC) - *(s32 *)(arg0 + 0xF4);
            b = n - *(s32 *)(arg0 + 0xF0);
            sub_080076D4(*(s32 *)(arg0 + 0x74 + (b * 3 + a) * 4), 0);
        }
        n = *(s32 *)(arg0 + 0xE8) - 1;
        *(s32 *)(arg0 + 0xE8) = n;
        if (*flag != 0) {
            sub_080076D4(*(s32 *)(*(s32 *)(arg0 + 0x5C) + *(s32 *)(arg0 + 0x44) * 4), 1);
        } else {
            a = *(s32 *)(arg0 + 0xEC) - *(s32 *)(arg0 + 0xF4);
            b = n - *(s32 *)(arg0 + 0xF0);
            sub_080076D4(*(s32 *)(arg0 + 0x74 + (b * 3 + a) * 4), 1);
        }
        sub_08029B0C(sub_08029C8C(), 0x080E8684, 0x100);
    }
}

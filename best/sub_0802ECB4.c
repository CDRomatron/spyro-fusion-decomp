void sub_0801B5D0(void);
void sub_08001F4C(s32 a, s32 b);
s32 sub_08001FB4(u8 *p, s32 n);
void sub_08018350(s32 a, s32 b, s32 c, s32 d, s32 e);
void *sub_08036DBC(s32 n);

u8 *sub_0802ECB4(u8 *arg0, s32 arg1, s32 arg2) {
    s32 v;
    s32 z;
    s32 i;

    sub_0801B5D0();
    *(u32 *)arg0 = 0x02005E00;
    *(s32 *)(arg0 + 0x18) = arg2;
    sub_08001FB4(arg0 + 0x1C, 0xC8);
    *(s32 *)(arg0 + 0x2C) = arg1;
    z = 0;
    *(s32 *)(arg0 + 0x30) = z;
    *(s32 *)(arg0 + 0x34) = z;
    v = 2;
    *(s32 *)(arg0 + 0x38) = v;
    v -= 3;
    *(s32 *)(arg0 + 0x3C) = v;
    *(s32 *)(arg0 + 0x40) = v;
    *(s32 *)(arg0 + 0x24) = sub_08001FB4(sub_08036DBC(8), 0xC8);
    *(s32 *)(arg0 + 0x28) = sub_08001FB4(sub_08036DBC(8), 0xC8);
    i = 0;
    do {
        sub_08001F4C(0x020070C8, i + 0);
        sub_08001F4C(0x020070C8, i + 1);
        sub_08001F4C(0x020070C8, i + 2);
        sub_08001F4C(0x020070C8, i + 3);
        sub_08001F4C(0x020070C8, i + 4);
        sub_08001F4C(0x020070C8, i + 5);
        sub_08001F4C(0x020070C8, i + 6);
        sub_08001F4C(0x020070C8, i + 7);
        sub_08001F4C(0x020070C8, i + 8);
        sub_08001F4C(0x020070C8, i + 9);
        i += 0xA;
    } while (i <= 0xC7);
    sub_08018350(0x0805F284, 0, 0, 0, 0);
    return arg0;
}

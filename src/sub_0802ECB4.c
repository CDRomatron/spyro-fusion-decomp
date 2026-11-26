void sub_0801B5D0(void *);
void sub_08001F4C(void *a, s32 b);
s32 sub_08001FB4(void *p, s32 n);
void sub_08018350(void *a, s32 b, s32 c, s32 d, s32 e);
void *sub_08036DBC(s32 n);
extern u8 D_02005E00[], D_020070C8[], D_0805F284[];

u8 *sub_0802ECB4(u8 *arg0, s32 arg1, s32 arg2) {
    s32 v;
    s32 i;

    sub_0801B5D0(arg0);
    *(void **)arg0 = D_02005E00;
    *(s32 *)(arg0 + 0x18) = arg2;
    sub_08001FB4(arg0 + 0x1C, 0xC8);
    *(s32 *)(arg0 + 0x2C) = arg1;
    *(s32 *)(arg0 + 0x30) = 0;
    *(s32 *)(arg0 + 0x34) = 0;
    v = 2;
    *(s32 *)(arg0 + 0x38) = v;
    v -= 3;
    *(s32 *)(arg0 + 0x3C) = v;
    *(s32 *)(arg0 + 0x40) = v;
    *(s32 *)(arg0 + 0x24) = sub_08001FB4(sub_08036DBC(8), 0xC8);
    *(s32 *)(arg0 + 0x28) = sub_08001FB4(sub_08036DBC(8), 0xC8);
    for (i = 0; i < 200; i++)
        sub_08001F4C(D_020070C8, i);
    sub_08018350(D_0805F284, 0, 0, 0, 0);
    return arg0;
}

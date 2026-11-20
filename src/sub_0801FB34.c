s32 sub_08000344(s32, s32, s32, s32);
s32 sub_08014C50(s32, s32, s32);
s32 sub_08014C70(s32, s32, s32);
s32 sub_08014E0C(void);
s32 sub_08014F20(void);
void sub_0801D438(void *, s32);

void sub_0801FB34(u8 *o) {
    s32 a;
    a = sub_08014F20();
    sub_08014F20();
    if ((u8)sub_08014C50(a, sub_08014E0C(), 1) == 0) {
        a = sub_08014F20();
        sub_08014F20();
        sub_08014C70(a, sub_08014E0C(), 1);
    }
    sub_0801D438(o, 2);
    sub_08000344(*(s32 *)(o + 0x1BC), 0, 0, 0);
    sub_08000344(*(s32 *)(o + 0x1BC) + 0x18, 0, 0, 0);
    *(s32 *)(o + 0x1E4) = 0x10;
}

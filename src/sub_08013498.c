s32 sub_08014F20(void);
void sub_08014208(s32);
void sub_0801483C(s32, s32);
s32 sub_080191F4(s32);
u8 sub_08022B9C(s32);
void sub_08022890(s32, s32);
void sub_08013498(s32 unused, s32 a) {
    s32 x;
    sub_08014208(sub_08014F20());
    sub_0801483C(sub_08014F20(), a);
    if (!sub_08022B9C(sub_080191F4(a))) {
        x = sub_080191F4(a);
        sub_08022890(x, sub_08014F20());
    }
}

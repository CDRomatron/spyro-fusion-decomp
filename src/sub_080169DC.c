s32 sub_0800D8EC(void);
s32 sub_0800D90C(s32);
void sub_080169B0(s32);

void sub_080169DC(s32 arg0) {
    if (((sub_0800D8EC() << 0x18) != 0) || ((sub_0800D90C(arg0) << 0x18) != 0)) {
        sub_080169B0(arg0);
    }
}

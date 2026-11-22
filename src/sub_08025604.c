extern u8 D_0805DB50[];
void sub_08019578(void);
s32 sub_08014F20(void);
s32 sub_0801980C(s32);
void sub_08014C24(s32, s32);
void sub_0801B5F8(s32);
void sub_080255A4(s32);

void sub_08025604(s32 arg0, u8 *arg1) {
    s32 t;
    sub_08019578();
    if (*arg1 & 1) {
        t = sub_08014F20();
        sub_08014C24(t, sub_0801980C(arg0) + 1);
        sub_0801B5F8((s32)&D_0805DB50);
    }
    sub_080255A4(arg0);
}

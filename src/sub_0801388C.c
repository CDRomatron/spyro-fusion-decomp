s32 sub_08012C78(s32);
extern s32 sub_08014BE8(u8 *, s32, s32, u8);
s32 sub_08014DA4(s32, s32);
s32 sub_08014DA8(s32, s32);
s32 sub_08014DF4(s32, s32);
s32 sub_08014E0C();
s32 sub_08014F20();

void sub_0801388C(s32 arg0, s32 arg1) {
    s32 temp_r4;

    sub_08014F20();
    temp_r4 = sub_08014E0C();
    if (sub_08014BE8(sub_08014F20(), temp_r4, 0xE, 0) <= 1) {
        sub_08014DA4(sub_08014F20(), 0xE);
        sub_08012C78(arg0);
        return;
    }
    if (temp_r4 == 4) {
        sub_08014DA8(sub_08014F20(), 0);
        sub_08014DA4(sub_08014F20(), 0);
        sub_08014DF4(sub_08014F20(), 0x63);
    } else {
        sub_08014DA8(sub_08014F20(), temp_r4 + 1);
        sub_08014DF4(sub_08014F20(), 0);
        if ((temp_r4 == 3) && (sub_08014BE8(sub_08014F20(), 4, 1, 0) > 0)) {
            sub_08014DA4(sub_08014F20(), 1);
        } else {
            sub_08014DA4(sub_08014F20(), 0);
        }
    }
    sub_08012C78(arg0);
}

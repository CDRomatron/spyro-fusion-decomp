/* machine draft (m2c) for agbcc -O2, tried by autopilot */
extern s32 sub_08014BE8(u8 *, s32, s32, u8);               /* extern */
s32 sub_08014F20();                                 /* extern */

s32 sub_080137E8(void) {
    s32 var_r4;

    var_r4 = 0;
    if (sub_08014BE8(sub_08014F20(), 0, 0, 0) > 0) {
        var_r4 = 1;
    }
    if (sub_08014BE8(sub_08014F20(), 1, 0, 0) > 0) {
        var_r4 += 1;
    }
    if (sub_08014BE8(sub_08014F20(), 2, 0, 0) > 0) {
        var_r4 += 1;
    }
    if (sub_08014BE8(sub_08014F20(), 3, 0, 0) > 0) {
        var_r4 += 1;
    }
    if (sub_08014BE8(sub_08014F20(), 4, 0, 0) > 0) {
        var_r4 += 1;
    }
    return var_r4;
}

/* machine draft (m2c) for agbcc -O2, tried by autopilot */
extern s32 sub_08014BE8(u8 *, s32, s32, u8);               /* extern */
s32 getGameProgress();                                 /* extern */

s32 sub_080137E8(void) {
    s32 var_r4;

    var_r4 = 0;
    if (sub_08014BE8(getGameProgress(), 0, 0, 0) > 0) {
        var_r4 = 1;
    }
    if (sub_08014BE8(getGameProgress(), 1, 0, 0) > 0) {
        var_r4 += 1;
    }
    if (sub_08014BE8(getGameProgress(), 2, 0, 0) > 0) {
        var_r4 += 1;
    }
    if (sub_08014BE8(getGameProgress(), 3, 0, 0) > 0) {
        var_r4 += 1;
    }
    if (sub_08014BE8(getGameProgress(), 4, 0, 0) > 0) {
        var_r4 += 1;
    }
    return var_r4;
}

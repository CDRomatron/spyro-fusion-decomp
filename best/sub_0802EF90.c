extern s32 sub_0800025C(s32, s32);

u8 sub_0802EF90(s32 *arg0, s32 *arg1) {
    s32 sp0, sp4, sp8, spC, sp10;
    volatile s32 sp14;
    s32 temp_r0, temp_r3;
    s32 var_r0, var_r0_2, var_r0_3, var_r0_4, var_r0_5;
    s32 var_r10, var_r1, var_r1_2, var_r1_3, var_r1_4, var_r1_5;
    s32 var_r2, var_r4, var_r5, var_r6, var_r7, var_r8, var_r9;

    sp0 = 0;
    var_r5 = arg1[0];
    var_r2 = arg1[2];
    sp4 = arg0[0];
    temp_r3 = arg0[2];
    sp8 = temp_r3;
    if (var_r5 > temp_r3) {
    } else if (var_r2 < sp4) {
    } else {
        var_r7 = arg1[1];
        var_r10 = arg1[3];
        spC = arg0[1];
        temp_r0 = arg0[3];
        sp10 = temp_r0;
        var_r1 = 0;
        if (var_r7 > temp_r0) {
            var_r1 = 1;
        } else if (var_r7 < spC) {
            var_r1 = 2;
        }
        if (var_r5 > sp8) {
            var_r0 = 4;
            goto block_12;
        }
        if (var_r5 < sp4) {
            var_r0 = 8;
block_12:
            var_r1 |= var_r0;
        }
        var_r8 = var_r1;
        var_r1_2 = 0;
        if (var_r10 > sp10) {
            var_r1_2 = 1;
        } else if (var_r10 < spC) {
            var_r1_2 = 2;
        }
        if (var_r2 > sp8) {
            var_r0_2 = 4;
            goto block_21;
        }
        if (var_r2 < sp4) {
            var_r0_2 = 8;
block_21:
            var_r1_2 |= var_r0_2;
        }
        var_r9 = var_r1_2;
        if (!(var_r8 & var_r1_2)) {
            if ((var_r8 | var_r1_2) == 0) {
                sp0 = 1;
            } else {
loop_25:
                var_r6 = var_r8;
                if (var_r6 == 0) {
                    var_r6 = var_r9;
                }
                if (1 & var_r6) {
                    sp14 = var_r2;
                    var_r4 = var_r5 + sub_0800025C((sp10 - var_r7) * (var_r2 - var_r5), var_r10 - var_r7);
                    var_r0_3 = sp10;
                } else if (2 & var_r6) {
                    sp14 = var_r2;
                    var_r4 = var_r5 + sub_0800025C((spC - var_r7) * (var_r2 - var_r5), var_r10 - var_r7);
                    var_r0_3 = spC;
                } else {
                    if (4 & var_r6) {
                        var_r4 = sp8;
                        var_r1_3 = var_r10 - var_r7;
                    } else {
                        var_r4 = sp4;
                        var_r1_3 = var_r10 - var_r7;
                    }
                    sp14 = var_r2;
                    var_r0_3 = var_r7 + sub_0800025C((var_r4 - var_r5) * var_r1_3, var_r2 - var_r5);
                }
                var_r2 = sp14;
                if (var_r6 == var_r8) {
                    var_r5 = var_r4;
                    var_r7 = var_r0_3;
                    var_r1_4 = 0;
                    if (var_r0_3 > sp10) {
                        var_r1_4 = 1;
                    } else if (var_r0_3 < spC) {
                        var_r1_4 = 2;
                    }
                    if (var_r5 > sp8) {
                        var_r0_4 = 4;
                        goto block_44;
                    }
                    if (var_r5 < sp4) {
                        var_r0_4 = 8;
block_44:
                        var_r1_4 |= var_r0_4;
                    }
                    var_r8 = var_r1_4;
                } else {
                    var_r2 = var_r4;
                    var_r10 = var_r0_3;
                    var_r1_5 = 0;
                    if (var_r0_3 > sp10) {
                        var_r1_5 = 1;
                    } else if (var_r0_3 < spC) {
                        var_r1_5 = 2;
                    }
                    if (var_r2 > sp8) {
                        var_r0_5 = 4;
                        goto block_54;
                    }
                    if (var_r2 < sp4) {
                        var_r0_5 = 8;
block_54:
                        var_r1_5 |= var_r0_5;
                    }
                    var_r9 = var_r1_5;
                }
                if (!(var_r8 & var_r9)) {
                    if ((var_r8 | var_r9) == 0) {
                        sp0 = 1;
                    } else {
                        goto loop_25;
                    }
                }
            }
        }
    }
    return sp0;
}

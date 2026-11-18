s32 sub_0803BD98(u32 arg0, u32 arg1) {
    u32 var_r2, var_r3, temp_r1, var_r0, c1, c2, temp_r0;
    var_r2 = arg0;
    var_r3 = arg1;
    if (!((arg0 | var_r3) & 3) && (*(u32 *)var_r2 == *(u32 *)var_r3)) {
        c1 = 0xFEFEFEFF;
        c2 = 0x80808080;
loop_3:
        temp_r1 = *(u32 *)var_r2;
        var_r0 = (temp_r1 + c1) & ~temp_r1;
        if (var_r0 & c2) return 0;
        var_r2 += 4;
        var_r3 += 4;
        if (*(u32 *)var_r2 == *(u32 *)var_r3) goto loop_3;
        goto loop_8;
    }
loop_8:
    for (;;) {
        temp_r0 = *(u8 *)var_r2;
        if (temp_r0 == 0) break;
        temp_r1 = *(u8 *)var_r3;
        if (temp_r0 != temp_r1) break;
        var_r2 += 1;
        var_r3 += 1;
    }
    var_r2 = *(u8 *)var_r2;
    var_r3 = *(u8 *)var_r3;
    return var_r2 - var_r3;
}

void sub_0803BDF4(u32, u32);
u32 sub_0803BD50(u32 arg0, u32 arg1) {
    u32 var_r2, var_r6, temp_r4, temp_r1, temp_r1_2, var_r0;
    var_r2 = arg0;
    var_r6 = arg1;
    temp_r4 = var_r2;
    if (!(3 & temp_r4)) {
        temp_r1 = *(u32 *)temp_r4;
        var_r0 = (temp_r1 + 0xFEFEFEFF) & ~temp_r1;
        while (!(var_r0 & 0x80808080)) {
            var_r2 += 4;
            temp_r1_2 = *(u32 *)var_r2;
            var_r0 = (temp_r1_2 + 0xFEFEFEFF) & ~temp_r1_2;
        }
    }
    while (*(u8 *)var_r2 != 0) var_r2 += 1;
    sub_0803BDF4(var_r2, var_r6);
    return temp_r4;
}

s32 sub_0803BCFC(u32 arg0, u32 arg1, u32 arg2) {
    u32 var_r2 = arg2, var_r4 = arg1, var_r3 = arg0, var_r1, old;
    if ((var_r2 > 3U) && !(arg0 & 3)) {
        var_r1 = arg0;
        var_r4 &= 0xFF;
        var_r3 = (var_r4 << 8) | var_r4;
        var_r3 = var_r3 | (var_r3 << 16);
        if (var_r2 > 0xFU) {
            do {
                *(u32 *)var_r1 = var_r3; var_r1 += 4;
                *(u32 *)var_r1 = var_r3; var_r1 += 4;
                *(u32 *)var_r1 = var_r3; var_r1 += 4;
                *(u32 *)var_r1 = var_r3; var_r1 += 4;
                var_r2 -= 0x10;
            } while (var_r2 > 0xFU);
        }
        while (var_r2 > 3U) {
            *(u32 *)var_r1 = var_r3;
            var_r1 += 4;
            var_r2 -= 4;
        }
        var_r3 = var_r1;
    }
    for (;;) {
        old = var_r2;
        var_r2 -= 1;
        if (old == 0) break;
        *(u8 *)var_r3 = var_r4;
        var_r3 += 1;
    }
    return arg0;
}

s32 sub_0803BC14(u32 arg0, u32 arg1, u32 arg2) {
    u32 var_r2 = arg2, var_r4 = arg0, var_r3 = arg1, var_r1;
    s32 var_r2_2;
    if ((var_r2 > 0xFU) && !((var_r3 | arg0) & 3)) {
        var_r1 = arg0;
        do {
            *(u32 *)var_r1 = *(u32 *)var_r3; var_r1 += 4; var_r3 += 4;
            *(u32 *)var_r1 = *(u32 *)var_r3; var_r1 += 4; var_r3 += 4;
            *(u32 *)var_r1 = *(u32 *)var_r3; var_r1 += 4; var_r3 += 4;
            *(u32 *)var_r1 = *(u32 *)var_r3; var_r1 += 4; var_r3 += 4;
            var_r2 -= 0x10;
        } while (var_r2 > 0xFU);
        if (var_r2 > 3U) {
            do {
                *(u32 *)var_r1 = *(u32 *)var_r3;
                var_r3 += 4; var_r1 += 4; var_r2 -= 4;
            } while (var_r2 > 3U);
        }
        var_r4 = var_r1;
    }
    var_r2_2 = var_r2 - 1;
    if (var_r2_2 != -1) {
        do {
            *(u8 *)var_r4 = *(u8 *)var_r3;
            var_r3 += 1; var_r4 += 1; var_r2_2 -= 1;
        } while (var_r2_2 != -1);
    }
    return arg0;
}

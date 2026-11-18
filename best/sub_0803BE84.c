u32 sub_0803BE84(u32 arg0, u32 arg1, u32 arg2) {
    u32 temp_r0, temp_r0_3, temp_r1, temp_r1_2, var_r0, var_r2_2;
    u32 var_r3, var_r4, var_r2, var_r7;
    u8 temp_r0_2;
    var_r7 = arg0;
    var_r4 = var_r7;
    var_r3 = arg1;
    var_r2 = arg2;
    if (!((var_r3 | var_r7) & 3) && (var_r2 > 3U)) {
        temp_r1 = *(u32 *)var_r3;
        var_r0 = (temp_r1 + 0xFEFEFEFF) & ~temp_r1;
        while (!(var_r0 & 0x80808080)) {
            var_r2 -= 4;
            temp_r0 = *(u32 *)var_r3;
            var_r3 += 4;
            *(u32 *)var_r4 = temp_r0;
            var_r4 += 4;
            if (var_r2 <= 3U) break;
            temp_r1_2 = *(u32 *)var_r3;
            var_r0 = (temp_r1_2 + 0xFEFEFEFF) & ~temp_r1_2;
        }
    }
    if (var_r2 != 0) {
        do {
            var_r2 -= 1;
            temp_r0_2 = *(u8 *)var_r3;
            *(u8 *)var_r4 = temp_r0_2;
            var_r3 += 1;
            var_r4 += 1;
        } while ((temp_r0_2 << 0x18) != 0);
    }
    var_r2_2 = var_r2 - 1;
    if (var_r2 != 0) {
        do {
            *(u8 *)var_r4 = 0;
            var_r4 += 1;
            temp_r0_3 = var_r2_2;
            var_r2_2 -= 1;
        } while (temp_r0_3 != 0);
    }
    return var_r7;
}

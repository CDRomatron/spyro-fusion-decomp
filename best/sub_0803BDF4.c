u32 sub_0803BDF4(u32 arg0, u32 arg1) {
    u32 temp_r0, temp_r1, temp_r1_2, var_r0, var_r2, var_r3;
    u8 temp_r0_2;
    var_r3 = arg0;
    var_r2 = arg1;
    if (!((var_r2 | arg0) & 3)) {
        temp_r1 = *(u32 *)var_r2;
        var_r0 = (temp_r1 + 0xFEFEFEFF) & ~temp_r1;
        while (!(var_r0 & 0x80808080)) {
            temp_r0 = *(u32 *)var_r2;
            var_r2 += 4;
            *(u32 *)var_r3 = temp_r0;
            var_r3 += 4;
            temp_r1_2 = *(u32 *)var_r2;
            var_r0 = (temp_r1_2 + 0xFEFEFEFF) & ~temp_r1_2;
        }
    }
    do {
        temp_r0_2 = *(u8 *)var_r2;
        *(u8 *)var_r3 = temp_r0_2;
        var_r2 += 1;
        var_r3 += 1;
    } while ((temp_r0_2 << 0x18) != 0);
    return arg0;
}

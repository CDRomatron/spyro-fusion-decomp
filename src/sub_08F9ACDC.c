/* identical to sub_08F78C90 (matched), with its names changed by decompdecomp */
void sub_08F9AD24(u32, u32);
u32 sub_08F9ACDC(u32 arg0, u32 arg1) {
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
    sub_08F9AD24(var_r2, var_r6);
    return temp_r4;
}

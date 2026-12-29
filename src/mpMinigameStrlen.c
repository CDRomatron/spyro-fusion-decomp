/* identical to mpStrlen (matched), with its names changed by decompdecomp */
/* identical to stringLength (matched), with its names changed by decompdecomp */
s32 mpMinigameStrlen(u32 arg0) {
    u32 var_r1 = arg0;
    u32 temp_r5 = var_r1;
    if (!(3 & var_r1)) {
        u32 *var_r2 = (u32 *)var_r1;
        u32 temp_r1 = *var_r2;
        u32 var_r0 = (temp_r1 + 0xFEFEFEFF) & ~temp_r1;
        while (!(var_r0 & 0x80808080)) {
            var_r2 += 1;
            temp_r1 = *var_r2;
            var_r0 = (temp_r1 + 0xFEFEFEFF) & ~temp_r1;
        }
        var_r1 = (u32)var_r2;
    }
    while (*(u8 *)var_r1 != 0) var_r1 += 1;
    return var_r1 - temp_r5;
}

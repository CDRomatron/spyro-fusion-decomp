u16 sub_0803B0E0(u16, s32);
u16 VerifyEepromDword(u16, u16 *);
u16 sub_0803B2AC(u16 arg0, u16 *arg1, s32 arg2) {
    u16 temp_r4;
    u16 var_r2;
    u8 var_r6;

    temp_r4 = arg0;
    var_r6 = 0;
    for (;;) {
        if (var_r6 > 2) break;
        var_r2 = sub_0803B0E0(temp_r4, (s32)arg1);
        if (var_r2 != 0) goto incr;
        var_r2 = VerifyEepromDword(temp_r4, arg1);
        if (var_r2 == 0) break;
incr:
        var_r6 = (u8)(var_r6 + 1);
    }
    return var_r2;
}

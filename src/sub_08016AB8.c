/* machine draft (m2c) for agbcc -O2, tried by autopilot */
s32 sub_08016AB8(s32 arg0) {
    s32 temp_r1;
    s32 var_r0;

    var_r0 = arg0;
    temp_r1 = var_r0;
    if (temp_r1 < 0) {
        var_r0 += 0x1F;
    }
    return temp_r1 - ((var_r0 >> 5) << 5);
}

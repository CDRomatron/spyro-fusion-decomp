/* machine draft (m2c) for agbcc -O2, tried by autopilot */
s32 sub_08F8F268(s32, s32);                         /* extern */

u8 sub_08F9758C(s32 *arg0, s32 *arg1) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    var_r0 = 0;
    do { temp_r4 = *arg0; } while (0);
    temp_r6 = temp_r4 - 0x78;
    temp_r7 = *arg1;
    temp_r1 = temp_r7 - 0x50;
    if (temp_r4 <= 7) {
        if (temp_r6 != 0) {
            s32 temp;
            temp = temp_r1 << 8;
            *arg1 = temp_r7 + ((s32) (sub_08F8F268(temp, temp_r6) * (8 - temp_r4)) >> 8);
        }
        *arg0 = 8; var_r0 = 1;
    } else if (temp_r4 > 0xE8) {
        if (temp_r6 != 0) {
            *arg1 = temp_r7 + ((s32) (sub_08F8F268(temp_r1 << 8, temp_r6) * (0xE8 - temp_r4)) >> 8);
        }
        *arg0 = 0xE8;
        var_r0 = 1;
    }
    temp_r4_2 = *arg1;
    if (temp_r4_2 <= 7) {
        if (temp_r1 != 0) {
            *arg0 += (s32) ((8 - temp_r4_2) * sub_08F8F268(temp_r6 << 8, temp_r1)) >> 8;
        }
        *arg1 = 8; var_r0 = 1;
    } else if (temp_r4_2 > 0x98) {
        if (temp_r1 != 0) {
            *arg0 += (s32) ((0x98 - temp_r4_2) * sub_08F8F268(temp_r6 << 8, temp_r1)) >> 8;
        }
        *arg1 = 0x98;
        var_r0 = 1;
    }
    return var_r0;
}

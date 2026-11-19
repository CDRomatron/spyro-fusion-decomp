extern s32 sub_08F749E4(void *, s32);
extern s32 sub_08F6D96C(s32);
extern s32 sub_08F74CDC(s32);

s32 sub_08F744DC(u8 *arg0, s32 arg1) {
    s32 *temp_r0_2;
    s32 temp_r0, temp_r4, var_r0, var_r1 = 0, var_r1_2, var_r2;
    s32 mode = *(s32 *)(arg0 + 0x4C);
    switch (mode) {
    default: goto final;
    case 2:
    case 0:
        if (*(s32 *)sub_08F74CDC(arg1) - *(s32 *)(arg0 + 0xC) < 0) {
            var_r2 = 0;
            if (*(s32 *)(arg0 + 0xC) - *(s32 *)sub_08F74CDC(arg1) <= 0x1000) goto block_16;
        } else {
            var_r2 = 0;
            var_r0 = *(s32 *)sub_08F74CDC(arg1);
            var_r1_2 = *(s32 *)(arg0 + 0xC);
            goto block_15;
        }
        goto block_17;
    case 1:
    case 3:
        if (*(s32 *)(sub_08F74CDC(arg1) + 4) - *(s32 *)(arg0 + 0x10) < 0) {
            var_r2 = 0;
            if (*(s32 *)(arg0 + 0x10) - *(s32 *)(sub_08F74CDC(arg1) + 4) <= 0x1000) goto block_16;
        } else {
            var_r2 = 0;
            var_r0 = *(s32 *)(sub_08F74CDC(arg1) + 4);
            var_r1_2 = *(s32 *)(arg0 + 0x10);
block_15:
            if (var_r0 - var_r1_2 <= 0x1000) goto block_16;
        }
        goto block_17;
    }
block_16:
    var_r2 = 1;
block_17:
    var_r1 = var_r2;
final:
    if (var_r1 != 0 && (sub_08F749E4(arg0, arg1) << 0x18) != 0) {
        temp_r4 = *(s32 *)(arg0 + 0x68);
        if (temp_r4 == 0) {
            *(s32 *)(arg0 + 0x68) = arg1;
            temp_r0_2 = (s32 *)sub_08F6D96C(arg1);
            *(s32 *)(arg0 + 0x6C) = temp_r0_2[0];
            *(s32 *)(arg0 + 0x70) = temp_r0_2[1];
            *(s32 *)(arg0 + 0x74) = 0x3C;
            ((s32 *)sub_08F6D96C(arg1))[0] = temp_r4;
            ((s32 *)sub_08F6D96C(arg1))[1] = temp_r4;
        }
        return 1;
    }
    return 0;
}

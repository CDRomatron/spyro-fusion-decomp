/* machine draft (m2c) for agbcc -O2, tried by autopilot */
void sub_08F8BDA8(s32 arg0, u32 *arg1, s32 *arg2) {
    s32 *var_r2;
    s32 var_r3;
    u32 *var_r1;
    u32 temp_sb;

    var_r1 = arg1;
    var_r2 = arg2;
    /*__repair_loop_weight*/do { var_r3 = 0x200; } while (0);
do { {
        temp_sb = *var_r1;
        do { var_r1 += 4; } while (0);
        *var_r2 = ((0x1F & temp_sb) + ((u32) ((0x1F - (0x1F & temp_sb)) * arg0) >> 6)) | (((0x1F & (temp_sb >> 5)) + ((u32) ((0x1F - (0x1F & (temp_sb >> 5))) * arg0) >> 6)) << 5) | (((0x1F & (temp_sb >> 0xA)) + ((u32) ((0x1F - (0x1F & (temp_sb >> 0xA))) * arg0) >> 6)) << 0xA) | (((0x1F & (temp_sb >> 0x10)) + ((u32) ((0x1F - (0x1F & (temp_sb >> 0x10))) * arg0) >> 6)) << 0x10) | (((0x1F & (temp_sb >> 0x15)) + ((u32) ((0x1F - (0x1F & (temp_sb >> 0x15))) * arg0) >> 6)) << 0x15) | (((0x1F & (temp_sb >> 0x1A)) + ((u32) ((0x1F - (0x1F & (temp_sb >> 0x1A))) * arg0) >> 6)) << 0x1A);
        var_r2 += 4;
        do { var_r3 -= 2; } while (0);
    }
} while (var_r3 != 0);
}

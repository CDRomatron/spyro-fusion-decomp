extern s32 setBit(s32, s32);
extern s32 testBit(s32, s32);

void sub_0800726C(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 var_r6;

    var_r6 = 0;
    do {
        if ((testBit(arg0, var_r6) << 0x18) == 0) {
            setBit(arg0, var_r6);
            setBit(arg0 + 8, var_r6);
        }
        temp_r4 = var_r6 + 1;
        if ((testBit(arg0, temp_r4) << 0x18) == 0) {
            setBit(arg0, temp_r4);
            setBit(arg0 + 8, temp_r4);
        }
        temp_r4_2 = var_r6 + 2;
        if ((testBit(arg0, temp_r4_2) << 0x18) == 0) {
            setBit(arg0, temp_r4_2);
            setBit(arg0 + 8, temp_r4_2);
        }
        temp_r4_3 = var_r6 + 3;
        if ((testBit(arg0, temp_r4_3) << 0x18) == 0) {
            setBit(arg0, temp_r4_3);
            setBit(arg0 + 8, temp_r4_3);
        }
        temp_r4_4 = var_r6 + 4;
        if ((testBit(arg0, temp_r4_4) << 0x18) == 0) {
            setBit(arg0, temp_r4_4);
            setBit(arg0 + 8, temp_r4_4);
        }
        var_r6 += 5;
    } while (var_r6 <= 0xC7);
}

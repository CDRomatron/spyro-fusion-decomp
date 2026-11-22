extern u16 sub_08F8F254(s32);
extern s32 sub_08F8F268(s32, u16);
extern s32 *sub_08F903B8(u8 *);
extern s32 sub_08F90C48(u8 *);

void sub_08F9065C(u8 *arg0, u8 *arg1) {
    s32 var_r5, var_r6;
    u8 *p = arg0;
    s32 temp_r0, temp_r0_2, temp_r0_3, temp_r1_2, temp_r1_3;
    s32 temp_r4, temp_r4_2, temp_r5, var_r1, var_r1_2, var_r4, var_r4_2;
    s32 flags, flags2, k;
    u8 keys;
    temp_r4 = *(s32 *)(p + 0xC);
    temp_r0 = sub_08F8F268(-temp_r4, 0x3C);
    if (temp_r4 != 0) {
        var_r1 = temp_r0 - 1;
        if (temp_r4 < 0) var_r1 = temp_r0 + 1;
    } else {
        var_r1 = temp_r0;
    }
    var_r5 = var_r1;
    temp_r4_2 = *(s32 *)(p + 0x10);
    temp_r0_2 = sub_08F8F268(-temp_r4_2, 0x3C);
    if (temp_r4_2 != 0) {
        var_r1_2 = temp_r0_2 - 1;
        if (temp_r4_2 < 0) var_r1_2 = temp_r0_2 + 1;
    } else {
        var_r1_2 = temp_r0_2;
    }
    var_r6 = var_r1_2;
    flags = *sub_08F903B8(p) & 0x1FFFE;
    var_r4 = 0x10;
    if (flags) var_r4 = 0x40;
    if (sub_08F90C48(p) == 1) var_r4 = (var_r4 * 0x180) >> 8;
    if (!(sub_08F903B8(p)[1] & 0x1FFFE)) {
        keys = *arg1;
        if (keys & 0x40) var_r6 -= var_r4;
        if (keys & 0x80) var_r6 += var_r4;
        if (keys & 0x20) var_r5 -= var_r4;
        if (keys & 0x10) var_r5 += var_r4;
    }
    temp_r1_2 = *(s32 *)(p + 0xC) + var_r5;
    *(s32 *)(p + 0xC) = temp_r1_2;
    temp_r0_3 = *(s32 *)(p + 0x10) + var_r6;
    *(s32 *)(p + 0x10) = temp_r0_3;
    temp_r5 = temp_r1_2 * temp_r1_2 + temp_r0_3 * temp_r0_3;
    flags2 = *sub_08F903B8(p) & 0x1FFFE;
    var_r4_2 = 0x200;
    if (flags2) var_r4_2 = 0x400;
    if (sub_08F90C48(p) == 1) var_r4_2 = (var_r4_2 * 0x180) >> 8;
    if (temp_r5 > var_r4_2 * var_r4_2) {
        u16 ang;
        ang = (u16)sub_08F8F254(temp_r5);
        k = 0x10000;
        temp_r1_3 = (sub_08F8F268(k, ang) * var_r4_2) >> 8;
        *(s32 *)(p + 0xC) = (*(s32 *)(p + 0xC) * temp_r1_3) >> 8;
        *(s32 *)(p + 0x10) = (*(s32 *)(p + 0x10) * temp_r1_3) >> 8;
    }
}

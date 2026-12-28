/* machine draft (m2c) for agbcc -O2, tried by autopilot */
u8 sub_08F979B8(void) {
    s32 temp_r1;

    temp_r1 = *(s32 *)0x03002E4C ^ *(s32 *)0x03002E50;
    return (u32) ((0 - temp_r1) | temp_r1) >> 0x1F;
}

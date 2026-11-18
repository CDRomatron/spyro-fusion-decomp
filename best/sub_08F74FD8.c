extern u8 D_03000744[];
void sub_08F76140(void *);
void sub_08F78DF0(void **arg0, s32 arg1) {
    arg0[0] = D_03000744;
    if (arg1 & 1)
        sub_08F76140(arg0);
}

void sub_08F6BE5C(s32, s32);
extern u8 D_0200A255[];
extern u8 D_0200A2E9[];
void sub_08F75024(void) {
    sub_08F6BE5C(6, (s32)D_0200A255);
    *(u16 *)0x04000200 |= 0x40;
    sub_08F6BE5C(7, (s32)D_0200A2E9);
    *(u16 *)0x04000200 |= 0x80;
}

void sub_08F74FD8(void) {
    s32 temp_r3;
    *(s32 *)0x03002534 = 0x20;
    *(s32 *)0x03002538 = 0;
    *(s32 *)0x0300253C = 0;
    temp_r3 = *(s32 *)0x0300251C;
    if (temp_r3 == 0) {
        *(s32 *)0x0400010C = temp_r3;
        *(s32 *)0x0400010C = (0xDDDE - *(s32 *)0x03002518) | 0xC10000;
    }
}

s32 sub_08F6D43C(s32, s32);
void sub_08F74EA0(s32 arg0) {
    sub_08F6D43C((sub_08F6D43C(0x40000, sub_08F6D43C(0x1C200, arg0 * 0x12)) + 0xA) * 0x78, 0x64);
}

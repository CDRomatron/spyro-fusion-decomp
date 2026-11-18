s32 sub_08F74EA0(s32);
void sub_08F74FD8(void);
void sub_08F75024(void);
void sub_08F74ECC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(s32 *)0x03002518 = sub_08F74EA0(arg1);
    *(s32 *)0x0300251C = arg0;
    *(s32 *)0x03002520 = arg1;
    *(s32 *)0x03002524 = arg2;
    *(s32 *)0x03002528 = arg3;
    *(s32 *)0x0300252C = 0;
    *(s32 *)0x03002530 = 0;
    *(s8 *)0x030006F4 = 0;
    *(s32 *)0x0400010C = 0;
    sub_08F75024();
    sub_08F74FD8();
}

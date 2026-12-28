s32 sub_08F74EA0(s32);
void sub_08F74FD8(void);
void sub_08F75024(void);
extern s32 D_03002518, D_0300251C, D_03002520, D_03002524, D_03002528, D_0300252C, D_03002530;
extern u8 D_030006F4;
extern vs32 D_0400010C;
void sub_08F74ECC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_03002518 = sub_08F74EA0(arg1);
    D_0300251C = arg0;
    D_03002520 = arg1;
    D_03002524 = arg2;
    D_03002528 = arg3;
    D_0300252C = 0;
    D_03002530 = 0;
    D_030006F4 = 0;
    D_0400010C = 0;
    sub_08F75024();
    sub_08F74FD8();
}

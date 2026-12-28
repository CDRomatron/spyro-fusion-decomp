/* identical to sub_08F74ECC (matched), with its names changed by decompdecomp */
s32 sub_08F96ED8(s32);
void sub_08F97010(void);
void sub_08F9705C(void);
extern s32 D_03002260, D_03002264, D_03002268, D_0300226C, D_03002270, D_03002274, D_03002278;
extern u8 D_030006FC;
extern vs32 D_0400010C;
void sub_08F96F04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_03002260 = sub_08F96ED8(arg1);
    D_03002264 = arg0;
    D_03002268 = arg1;
    D_0300226C = arg2;
    D_03002270 = arg3;
    D_03002274 = 0;
    D_03002278 = 0;
    D_030006FC = 0;
    D_0400010C = 0;
    sub_08F9705C();
    sub_08F97010();
}

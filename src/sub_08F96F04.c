/* identical to sub_08F74ECC (matched), with its names changed by decompdecomp */
s32 sub_08F96ED8(s32);
void sub_08F97010(void);
void sub_08F9705C(void);
extern s32 gSioMulti2TimerReload, gSioMulti2IsMaster, gSioMulti2PeerCount, gSioMulti2RecvBuf, gSioMulti2RecvBufSize, D_03002274, D_03002278;
extern u8 D_030006FC;
extern vs32 D_0400010C;
void sub_08F96F04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    gSioMulti2TimerReload = sub_08F96ED8(arg1);
    gSioMulti2IsMaster = arg0;
    gSioMulti2PeerCount = arg1;
    gSioMulti2RecvBuf = arg2;
    gSioMulti2RecvBufSize = arg3;
    D_03002274 = 0;
    D_03002278 = 0;
    D_030006FC = 0;
    D_0400010C = 0;
    sub_08F9705C();
    sub_08F97010();
}

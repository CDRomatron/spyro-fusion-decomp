/* identical to sub_08F724C8 (matched), with its names changed by decompdecomp */
void sub_08F8E158(void);
s32 getMpLinkLocalPlayerId(void);
s32 mpGetPlayerCount(void);
void sub_08F8EEC0(void);
extern void *mpInitMenu(void *, void *, u8);
s32 sub_08F94250(s32);
s32 sub_08F94254(s32);
void sub_08F95DA0(void);
void sub_08F95EF8(void);
void sub_08F96F04(s32, s32, s32, s32);
extern u8 D_03000BB4;

u8 *mpInitSendingDataScreen(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 a, b, c;

    mpInitMenu(arg0, arg1, 0);
    *(u32 **)arg0 = (u32 *)&D_03000BB4;
    *(s32 *)(arg0 + 0x40) = arg2;
    *(s32 *)(arg0 + 0x44) = arg3;
    *(s32 *)(arg0 + 0x48) = -1;
    *(s32 *)(arg0 + 0x4C) = 0;
    *(u8 *)(arg0 + 0x50) = 0;

    sub_08F95DA0();
    sub_08F95EF8();
    sub_08F8EEC0();
    sub_08F8EEC0();
    sub_08F8EEC0();
    sub_08F8EEC0();
    sub_08F8E158();
    sub_08F8EEC0();
    sub_08F8EEC0();
    sub_08F8EEC0();
    sub_08F8EEC0();

    if (*(u8 *)(arg0 + 0x50) == 0) {
        a = getMpLinkLocalPlayerId();
        b = mpGetPlayerCount();
        c = sub_08F94250(*(s32 *)(arg0 + 0x40));
        sub_08F96F04(a, b, c, sub_08F94254(*(s32 *)(arg0 + 0x40)));
    }
    return arg0;
}

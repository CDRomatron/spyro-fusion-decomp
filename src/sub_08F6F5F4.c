extern void initMultiplayerMatchScreen();
extern void *allocateMpObject(s32);
extern void *sub_08F6DD30(void *, void *, void *, void *, void *, s32);
extern void addMpScreenObject(u8 *, s32, u8);
extern s32 getMpMatchPlayerCount(u8 *);
extern void sub_08F6EB58(u8 *, s32, s32);
extern u8 gMpMatchState[];

s32 sub_08F6F5F4(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    initMultiplayerMatchScreen();
    *(u32 *)arg0 = 0x03000994;
    addMpScreenObject(arg0, sub_08F6DD30(allocateMpObject(0x1C), arg0 + 0x20, arg0 + 0x1C, arg0 + 0x30, arg0 + 0x40, 0), 1);
    i = 0;
    goto check;
loop:
    sub_08F6EB58(gMpMatchState, i, *(s32 *)(gMpMatchState + 0x2C + i * 4) + 0xF);
    i++;
check:
    if (i < getMpMatchPlayerCount(gMpMatchState)) goto loop;
    return arg0;
}

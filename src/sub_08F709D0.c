extern s32 sub_08F6DD30(s32, void *, void *, void *, void *, s32);
extern void initMultiplayerMatchScreen(void);
extern s32 getMpMatchPlayerCount(s32);
extern void sub_08F6EB58(s32, s32, s32);
extern void addMpScreenObject(u8 *, s32, u8);
extern void sub_08F7525C(void);
extern void sub_08F752A4(s32);
extern s32 allocateMpObject(s32);
extern s32 D_03000B0C;
extern u8 gMpMatchState[];

s32 sub_08F709D0(void *arg0, s32 arg1, s32 arg2) {
    s32 i;
    initMultiplayerMatchScreen();
    *(s32 *)arg0 = (s32)&D_03000B0C;
    sub_08F752A4(1);
    sub_08F7525C();
    addMpScreenObject(arg0, sub_08F6DD30(allocateMpObject(0x1C), (u8 *)arg0 + 0x20, (u8 *)arg0 + 0x1C, (u8 *)arg0 + 0x30, (u8 *)arg0 + 0x40, 0), 1);
    i = 0;
    goto test;
loop:
    sub_08F6EB58((s32)&gMpMatchState, i, *(s32 *)((u8 *)&gMpMatchState + 0x2C + i * 4) + 0xF);
    i++;
test:
    if (i < getMpMatchPlayerCount((s32)&gMpMatchState)) goto loop;
    return arg0;
}

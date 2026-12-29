s32 sub_08F6DF84(s32, void *, void *, void *, void *);
void initMultiplayerMatchScreen(void);
s32 getMpMatchPlayerCount(u8 *);
void sub_08F6EB58(u8 *, s32, s32);
void setPlayerLives(u8 *, s32, s32);
extern void addMpScreenObject(u8 *, s32, u8);
s32 sub_08F7207C(s32, void *, void *, void *, void *);
void *allocateMpObject(s32);
extern u8 D_03000FEC;
extern u8 gMpMatchState[];

s32 sub_08F74818(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i;

    initMultiplayerMatchScreen();
    *(u32 **)arg0 = (u32 *)&D_03000FEC;
    addMpScreenObject(arg0, sub_08F6DF84((s32)allocateMpObject(0x1C), arg0 + 0x20, arg0 + 0x1C, arg0 + 0x30, arg0 + 0x40), 1);
    addMpScreenObject(arg0, sub_08F7207C((s32)allocateMpObject(0x18), arg0 + 0x20, arg0 + 0x1C, arg0 + 0x30, arg0 + 0x44), 1);

    i = 0;
    goto test;
loop:
    sub_08F6EB58(gMpMatchState, i, *(s32 *)(gMpMatchState + 0x2C + i * 4) * 2 + 0x14);
    setPlayerLives(gMpMatchState, i, 5);
    i++;
test:
    if (i < getMpMatchPlayerCount(gMpMatchState)) goto loop;

    return arg0;
}

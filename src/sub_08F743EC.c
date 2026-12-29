s32 sub_08F6DD30(s32, void *, void *, void *, void *, s32);
void initMultiplayerMatchScreen(void);
s32 getMpMatchPlayerCount(u8 *);
void sub_08F6EB58(u8 *, s32, s32);
extern void addMpScreenObject(u8 *, s32, u8);
s32 sub_08F71FC8(s32, void *, void *, void *, void *);
void *allocateMpObject(s32);
extern u8 D_03000F1C;
extern u8 gMpMatchState[];

s32 sub_08F743EC(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i;

    initMultiplayerMatchScreen();
    *(u32 **)arg0 = (u32 *)&D_03000F1C;
    addMpScreenObject(arg0, sub_08F6DD30((s32)allocateMpObject(0x1C), arg0 + 0x20, arg0 + 0x1C, arg0 + 0x30, arg0 + 0x40, 0), 1);
    addMpScreenObject(arg0, sub_08F71FC8((s32)allocateMpObject(0x18), arg0 + 0x20, arg0 + 0x1C, arg0 + 0x30, arg0 + 0x44), 1);

    i = 0;
    goto test;
loop:
    sub_08F6EB58(gMpMatchState, i, *(s32 *)(gMpMatchState + 0x2C + i * 4) * 2 + 0x14);
    i++;
test:
    if (i < getMpMatchPlayerCount(gMpMatchState)) goto loop;

    return arg0;
}

extern u8 D_03000C24[];
extern u8 gMpMatchState[];

void initMultiplayerMatchScreen(void);
void *sub_08F6DD30(s32, void *, void *, void *, void *, void *);
void *sub_08F720D0(s32, void *, void *, void *, void *);
void *sub_08F712D8(s32, void *, void *, void *, void *, void *);
extern void addMpScreenObject(u8 *, s32, u8);
s32 allocateMpObject(s32);
s32 getMpMatchPlayerCount(void *);
void sub_08F6EB58(void *, s32, s32);

s32 sub_08F71208(void *arg, s32 arg1, s32 arg2) {
    u8 *s = arg;
    s32 i, v;
    initMultiplayerMatchScreen();
    *(void **)s = D_03000C24;
    s[0xBC] = 0;
    addMpScreenObject(s, sub_08F6DD30(allocateMpObject(0x1C), s + 0x20, s + 0x1C, s + 0x30, s + 0x40, s + 0xBC), 1);
    addMpScreenObject(s, sub_08F720D0(allocateMpObject(0x18), s + 0x20, s + 0x1C, s + 0x30, s + 0x44), 1);
    addMpScreenObject(s, sub_08F712D8(allocateMpObject(0x68), s + 0x20, s + 0x1C, s + 0x30, s + 0x40, s + 0xBC), 1);
    i = 0;
    goto test;
body:
    v = *(s32 *)(gMpMatchState + 0x2C + i * 4);
    sub_08F6EB58(gMpMatchState, i, v * 2 + 0x14);
    i++;
test:
    if (i < getMpMatchPlayerCount(gMpMatchState)) goto body;
    return s;
}

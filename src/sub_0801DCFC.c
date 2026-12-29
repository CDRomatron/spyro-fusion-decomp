extern s32 sendGameMessage(s32);
extern s32 getSoundPlayer(void);
extern s32 playSound(s32, s32, s32);
extern s32 sub_0801D438(void *, s32);
extern s32 playSpriteAnimation(s32, s32, s32);
extern s32 sub_0801D9AC(void *, s32);
extern s32 getPlayerHealth(void *);
extern s32 setPlayerHealth(void *, s32);
extern void *findObjectStateEntry(void *, s32);
extern s32 sub_08030308(void *, s32, s32);

extern s32 gFrameCounter;
extern s32 D_080DA418;
extern s32 D_080DA3E8;

void sub_0801DCFC(void *arg0, s32 *arg1) {
    void *temp;
    s32 r4;
    sendGameMessage(0x0805DD98);
    playSound(getSoundPlayer(), 0x080E86D8, 0x100);
    sub_0801D438(arg0, 7);
    temp = *(void **)((u8 *)arg0 + 0x25C);
    if (temp != NULL) {
        playSpriteAnimation(*(s32 *)((u8 *)temp + 0x1C0), 0x0829E640, 0);
    }
    *(s32 *)((u8 *)arg0 + 0x1E8) = gFrameCounter + D_080DA418;
    sub_0801D9AC(arg0, 7);
    setPlayerHealth(arg0, getPlayerHealth(arg0) - *arg1);
    r4 = D_080DA3E8;
    *(s32 *)((u8 *)arg0 + 0x1DC) = gFrameCounter + r4;
    sub_08030308(arg0, r4, *(s32 *)((u8 *)findObjectStateEntry(arg0, 0xB) + 4));
    *(s32 *)((u8 *)arg0 + 0x1E4) = 6;
}

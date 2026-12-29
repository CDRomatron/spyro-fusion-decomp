extern void playSpriteAnimation(s32, s32, s32);
extern s32 getSoundPlayer(void);
extern void playSound(s32, s32, s32);
extern void sendGameMessage(s32);
extern void sub_0801D438(void *, s32);
extern s32 getPlayerHealth(void *);
extern void setPlayerHealth(void *, s32);
extern void *findObjectStateEntry(void *, s32);
extern void sub_08030308(void *, s32, s32);
extern void sub_0801D3C8(u8 *, s32, u8);
extern void applyObjectStateById(u8 *, s32, u8);
extern s32 gFrameCounter;
extern s32 D_080DA3E8;

void sub_0801C1E0(void *o, s32 *arg1) {
    s32 t;
    playSpriteAnimation(*(s32 *)(*(u8 **)((u8 *)o + 0x264) + 0x1C0), 0x082C9BB4, 0);
    playSound(getSoundPlayer(), 0x080E86D8, 0x100);
    sendGameMessage(0x0805DD98);
    sub_0801D438(o, 7);
    setPlayerHealth(o, getPlayerHealth(o) - *arg1);
    t = D_080DA3E8;
    *(s32 *)((u8 *)o + 0x1DC) = gFrameCounter + t;
    sub_08030308(o, t, ((s32 *)findObjectStateEntry(o, 0xB))[1]);
    sub_0801D3C8(o, 7, 0);
    applyObjectStateById(o, 7, 0);
    *(s32 *)((u8 *)o + 0x1E4) = 6;
    *(s32 *)((u8 *)o + 0x268) = 0x1E;
}

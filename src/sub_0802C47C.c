extern void playSpriteAnimation(s32, void *, s32);
extern void sub_0801D8F8(void *);
extern s32 getSoundPlayer(void);
extern void playSound(s32, void *, s32);
extern u8 D_0829CA18[];
extern u8 D_080E8948[];

void sub_0802C47C(u8 *arg0) {
    playSpriteAnimation(*(s32 *)(*(u8 **)(arg0 + 0x258) + 0x1C0), D_0829CA18, 0);
    sub_0801D8F8(arg0);
    playSound(getSoundPlayer(), D_080E8948, 0x100);
}

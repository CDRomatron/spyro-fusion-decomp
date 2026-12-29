typedef struct { s32 a, b, c; } V12;
extern V12 D_0805E054;
extern u8 gScriptController[];
extern void *D_02000E80[];
extern u8 D_080E8A20[];
extern void setObjectInterpPos(u8 *, s32 *, u8);
void setScriptState(void *, s32);
void playSpriteAnimation(void *, void *, s32);
void *getSoundPlayer(void);
void playSound(void *, void *, s32);
void sub_08016CCC(u8 *o) {
    V12 v = D_0805E054;
    s32 n;
    setObjectInterpPos(o, &v, 0);
    n = ++*(s32 *)(o + 0x1E4);
    if (n > 4)
        setScriptState(gScriptController, 5);
    else
        playSpriteAnimation(*(void **)(o + 0x1C0), D_02000E80[n], 0);
    playSound(getSoundPlayer(), D_080E8A20, 0x100);
}

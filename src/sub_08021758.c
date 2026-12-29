extern u8 gInput[];
extern u8 D_080E8978[];
extern void updateScriptSequence(void *);
extern void sub_08005D40(void *);
extern s32 getSoundPlayer(void);
extern void playSound(s32, s32, s32);

void sub_08021758(u8 *o) {
    updateScriptSequence(o);
    if (*(s32 *)(o + 0x68) == 4) {
        if (gInput[0xC] & 1) {
            playSound(getSoundPlayer(), (s32)D_080E8978, 0x100);
        }
        sub_08005D40(o);
    }
}

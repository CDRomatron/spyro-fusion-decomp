extern u8 gSoundMenuBack[];
extern u8 gSoundMenuMove[];
s32 getMenuBackMessage(void *);
void sub_080196F0(void *);
void sub_0801974C(void *);
void sub_080197A8(void *);
void sub_080197D4(void *);
void sendGameMessage(void);
s32 getSoundPlayer(void);
void playSound(s32, void *, s32);

void handleMenuInput(void *arg0, u8 *arg1) {
    if ((*arg1 & 2) && getMenuBackMessage(arg0)) {
        playSound(getSoundPlayer(), gSoundMenuBack, 0x100);
        getMenuBackMessage(arg0);
        sendGameMessage();
        return;
    }
    if ((*arg1 & 0x40) && *(s32 *)(*(u8 **)((u8 *)arg0 + 0x1C) + 0xC) > 1) {
        playSound(getSoundPlayer(), gSoundMenuMove, 0x100);
        sub_0801974C(arg0);
        return;
    }
    if ((*arg1 & 0x80) && *(s32 *)(*(u8 **)((u8 *)arg0 + 0x1C) + 0xC) > 1) {
        playSound(getSoundPlayer(), gSoundMenuMove, 0x100);
        sub_080196F0(arg0);
        return;
    }
    if (*(s32 *)((u8 *)arg0 + 0x2C) > 0) {
        if (*arg1 & 0x20) {
            playSound(getSoundPlayer(), gSoundMenuMove, 0x100);
            sub_080197D4(arg0);
        }
        if (*arg1 & 0x10) {
            playSound(getSoundPlayer(), gSoundMenuMove, 0x100);
            sub_080197A8(arg0);
        }
    }
}

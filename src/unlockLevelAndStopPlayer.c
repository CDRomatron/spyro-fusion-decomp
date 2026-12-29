s32 sub_08000344(s32, s32, s32, s32);
s32 isLevelUnlocked(s32, s32, s32);
s32 sub_08014C70(s32, s32, s32);
s32 getCurrentWorld(void);
s32 getGameProgress(void);
void sub_0801D438(void *, s32);

void unlockLevelAndStopPlayer(u8 *o) {
    s32 a;
    a = getGameProgress();
    getGameProgress();
    if ((u8)isLevelUnlocked(a, getCurrentWorld(), 1) == 0) {
        a = getGameProgress();
        getGameProgress();
        sub_08014C70(a, getCurrentWorld(), 1);
    }
    sub_0801D438(o, 2);
    sub_08000344(*(s32 *)(o + 0x1BC), 0, 0, 0);
    sub_08000344(*(s32 *)(o + 0x1BC) + 0x18, 0, 0, 0);
    *(s32 *)(o + 0x1E4) = 0x10;
}

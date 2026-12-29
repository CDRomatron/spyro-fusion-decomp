void setMusicVolume(s32, s32);
void sub_08012E40(s32);
void resetGameProgressDefaults(void);
void unlockBonusLevels(void);
void sub_0801483C(s32, s32);
s32 getGameProgress(void);
void sub_08018F98(void);
s32 getSaveSlot(s32);
void packSaveData(s32, s32);
void loadSaveSlot(s32, s32);
s32 isSaveSlotEmpty(void);
void setSoundEffectVolume(s32, s32);
s32 getSoundPlayer(void);

void sub_08013418(s32 arg0, s32 arg1) {
    s32 temp_r4;

    getSaveSlot(arg1);
    if ((isSaveSlotEmpty() << 0x18) != 0) {
        getGameProgress();
        resetGameProgressDefaults();
        temp_r4 = getSaveSlot(arg1);
        packSaveData(temp_r4, getGameProgress());
        sub_08018F98();
        setSoundEffectVolume(getSoundPlayer(), 0xC8);
        setMusicVolume(getSoundPlayer(), 0xC8);
        sub_08012E40(arg0);
    } else {
        getGameProgress();
        unlockBonusLevels();
        temp_r4 = getSaveSlot(arg1);
        loadSaveSlot(temp_r4, getGameProgress());
        sub_08012E40(arg0);
    }
    sub_0801483C(getGameProgress(), arg1);
}

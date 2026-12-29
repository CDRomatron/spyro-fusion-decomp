s32 getGameProgress(void);
void resetGameProgressDefaults(s32);
void sub_0801483C(s32, s32);
s32 getSaveSlot(s32);
u8 isSaveSlotEmpty(s32);
void loadSaveSlot(s32, s32);
void sub_08013498(s32 unused, s32 a) {
    s32 x;
    resetGameProgressDefaults(getGameProgress());
    sub_0801483C(getGameProgress(), a);
    if (!isSaveSlotEmpty(getSaveSlot(a))) {
        x = getSaveSlot(a);
        loadSaveSlot(x, getGameProgress());
    }
}

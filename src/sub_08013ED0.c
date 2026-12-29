extern s32 getGameProgress(void);
extern s32 sub_08014DFC(void);
extern void sub_08014848(void);
extern s32 getSaveSlot(void);
extern void packSaveData(s32, s32);
extern void sub_08018F98(void);
extern s32 getCurrentLevelIndex(void);
extern s32 sub_08014BD0(void);
extern void setCurrentLevelIndex(s32, s32);
extern void sub_08012E40(s32);
extern void loadRequestedScreen(s32);
extern void sub_08012ED8(s32);

void sub_08013ED0(s32 a) {
    s32 r4;
    getGameProgress();
    if (sub_08014DFC() == 0) {
        getGameProgress();
        sub_08014848();
        r4 = getSaveSlot();
        packSaveData(r4, getGameProgress());
        sub_08018F98();
        getGameProgress();
        r4 = getCurrentLevelIndex();
        getGameProgress();
        if (r4 == sub_08014BD0()) {
            sub_08012E40(a);
            return;
        }
        r4 = getGameProgress();
        getGameProgress();
        setCurrentLevelIndex(r4, sub_08014BD0());
        loadRequestedScreen(a);
        return;
    }
    sub_08012ED8(a);
}

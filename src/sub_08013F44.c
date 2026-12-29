
s32 getGameProgress(void);
void sub_08014848(void);
s32 getSaveSlot(void);
void packSaveData(s32, s32);
void sub_08018F98(void);
void sub_08013F44(s32 arg0) {
    s32 t;
    getGameProgress();
    sub_08014848();
    t = getSaveSlot();
    packSaveData(t, getGameProgress());
    sub_08018F98();
}

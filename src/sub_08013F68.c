extern s32 getGameProgress(void);
extern s32 getCurrentWorld(void);
extern s32 getCurrentLevelIndex(void);
extern s32 getMainLevel(s32, s32, s32);
extern s32 sub_08014DFC(void);
extern s32 sub_08014BD0(void);
extern void setCurrentLevelIndex(s32, s32);
extern void sub_08013D40(s32);
extern void sub_08013728(s32, s32, s32);

void sub_08013F68(s32 arg0) {
    s32 a, b, c;

    getGameProgress();
    a = getCurrentWorld();
    getGameProgress();
    b = getCurrentLevelIndex();
    c = getMainLevel(getGameProgress(), a, b);
    getGameProgress();
    if (sub_08014DFC() == 0) {
        if (((u32)(c - 6) <= 5U) || (c == 0xE)) {
            sub_08013D40(arg0);
            return;
        }
        getGameProgress();
        if (sub_08014DFC() == 0) {
            s32 d = getGameProgress();
            getGameProgress();
            setCurrentLevelIndex(d, sub_08014BD0());
            sub_08013728(arg0, 0x02008FD8, 0x0805DB50);
            return;
        } else {
            sub_08013728(arg0, 0x02008FD8, 0x0805DBA4);
            return;
        }
    }
    sub_08013D40(arg0);
}

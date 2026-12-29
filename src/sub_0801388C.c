s32 loadRequestedScreen(s32);
extern s32 sub_08014BE8(u8 *, s32, s32, u8);
s32 setCurrentLevelIndex(s32, s32);
s32 sub_08014DA8(s32, s32);
s32 sub_08014DF4(s32, s32);
s32 getCurrentWorld();
s32 getGameProgress();

void sub_0801388C(s32 arg0, s32 arg1) {
    s32 temp_r4;

    getGameProgress();
    temp_r4 = getCurrentWorld();
    if (sub_08014BE8(getGameProgress(), temp_r4, 0xE, 0) <= 1) {
        setCurrentLevelIndex(getGameProgress(), 0xE);
        loadRequestedScreen(arg0);
        return;
    }
    if (temp_r4 == 4) {
        sub_08014DA8(getGameProgress(), 0);
        setCurrentLevelIndex(getGameProgress(), 0);
        sub_08014DF4(getGameProgress(), 0x63);
    } else {
        sub_08014DA8(getGameProgress(), temp_r4 + 1);
        sub_08014DF4(getGameProgress(), 0);
        if ((temp_r4 == 3) && (sub_08014BE8(getGameProgress(), 4, 1, 0) > 0)) {
            setCurrentLevelIndex(getGameProgress(), 1);
        } else {
            setCurrentLevelIndex(getGameProgress(), 0);
        }
    }
    loadRequestedScreen(arg0);
}

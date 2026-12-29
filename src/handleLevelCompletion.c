/* machine draft (m2c) for agbcc -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK sub_08013728(s32, s32, s32);                /* extern */
M2C_UNK sub_08013F44(s32);                          /* extern */
M2C_UNK sub_080143B8();                             /* extern */
M2C_UNK sub_0801441C();                             /* extern */
s32 isCurrentLevelType0();                                 /* extern */
M2C_UNK sub_08014958(s32, s32);                     /* extern */
M2C_UNK sub_080149D8(s32, s32);                     /* extern */
M2C_UNK sub_080149E4(s32, s32, s32);                /* extern */
s32 sub_08014BD0();                                 /* extern */
extern s32 sub_08014BE8(u8 *, s32, s32, u8);               /* extern */
M2C_UNK setCurrentLevelIndex(s32, s32);                     /* extern */
M2C_UNK sub_08014DA8(s32, s32);                     /* extern */
M2C_UNK sub_08014DF4(s32, s32);                     /* extern */
s32 sub_08014DFC();                                 /* extern */
s32 getCurrentLevelIndex();                                 /* extern */
s32 getCurrentWorld();                                 /* extern */
s32 getGameProgress();                                 /* extern */

/**
 * Handles level completion: updates game progress/state based on the current
 * world and level, then selects transition data for the next screen.
 */
void handleLevelCompletion(s32 arg0) {
    s32 progress;
    s32 levelIndex;
    s32 world;
    s32 transitionData;
    s32 transitionScript;

    getGameProgress();
    if (sub_08014DFC() == 1) {
        transitionData = 0x02008F84;
        transitionScript = 0x0805DBA4;
        goto block_6;
    }
    getGameProgress();
    sub_0801441C();
    getGameProgress();
    if ((isCurrentLevelType0() << 0x18) == 0) {
        getGameProgress();
        world = getCurrentWorld();
        getGameProgress();
        levelIndex = getCurrentLevelIndex();
        getGameProgress();
        if (getCurrentLevelIndex() == 0xE) {
            sub_080149E4(getGameProgress(), world, levelIndex);
            if (world == 4) {
                sub_08014DA8(getGameProgress(), 0);
                setCurrentLevelIndex(getGameProgress(), 0);
                sub_08014DF4(getGameProgress(), 0x63);
                sub_08013F44(arg0);
                transitionData = 0x02008258;
                transitionScript = 0x0805DB50;
block_6:
                sub_08013728(arg0, transitionData, transitionScript);
                return;
            }
            getGameProgress();
            sub_080143B8();
            goto block_13;
        }
        if (((u32) (levelIndex - 7) <= 4U) && (sub_08014BE8(getGameProgress(), world, levelIndex, 0) == 1)) {
            sub_080149D8(getGameProgress(), 1);
            sub_08014958(getGameProgress(), levelIndex);
        }
        if ((u32) (levelIndex - 0xC) > 1U) {
            sub_080149E4(getGameProgress(), world, levelIndex);
        }
block_13:
        sub_08013F44(arg0);
        goto block_15;
    }
    getGameProgress();
    sub_080143B8();
block_15:
    progress = getGameProgress();
    getGameProgress();
    setCurrentLevelIndex(progress, sub_08014BD0());
    sub_08013728(arg0, 0x02008F84, 0x0805DB50);
}

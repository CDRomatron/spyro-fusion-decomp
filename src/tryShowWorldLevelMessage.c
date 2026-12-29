typedef struct { s32 id, val; } Pair;
typedef struct { u32 a, b, c; } Blk3;
extern Pair gWorldLevelMessageTable[][18];
extern u32 D_02000E5C[];
extern u8 gInput[];
extern u32 sMsgGameOver[];
s32 getGameProgress(void);
s32 getCurrentWorld(void *);
s32 getCurrentLevelIndex(void);
s32 findWorldLevelMessageIndex(void *, s32, s32);
s32 isCurrentLevelType0(void);
s32 isWorldMessageSeen(s32, s32, s32);
void markWorldMessageSeen(s32, s32, s32);
void sub_0800027C(void *, s32, s32);
void updateInput(u8 *);
void *initWorldLevelMessageScreen(void *, void *);
void sub_08034DB8(s32);
void *allocateObject(s32);
void sub_08034D60(s32);

/**
 * Shows the pending world/level intro message screen when the current world and level have an
 * unseen message entry. Builds message params, swaps in the message screen, marks the message as
 * seen, and returns whether a message was shown.
 */
s32 tryShowWorldLevelMessage(u8 *screenState) {
    s32 shown = 0;
    s32 world, messageIndex, variant;
    u8 *screenObj;
    world = getCurrentWorld(getGameProgress());
    getGameProgress();
    messageIndex = findWorldLevelMessageIndex(screenState, world, getCurrentLevelIndex());
    if (messageIndex != -1) {
        variant = 0;
        getGameProgress();
        if ((u8)isCurrentLevelType0() == 0)
            variant = 1;
        if ((u8)isWorldMessageSeen(getGameProgress(), world, variant) == 0) {
            u32 messageValue = gWorldLevelMessageTable[world][messageIndex].val;
            Blk3 *templateSrc = (Blk3 *)sMsgGameOver;
            u32 *params = D_02000E5C;
            params[2] = messageValue;
            *(Blk3 *)&params[3] = *templateSrc;
            sub_08034D60(8);
            screenObj = *(u8 **)(screenState + 0x10);
            if (screenObj != NULL) {
                sub_0800027C(screenObj + *(s16 *)(*(u8 **)screenObj + 8), 3, *(s32 *)(*(u8 **)screenObj + 0xC));
                *(u32 *)(screenState + 0x10) = shown;
            }
            screenObj = *(u8 **)(screenState + 0xC);
            if (screenObj != NULL) {
                sub_0800027C(screenObj + *(s16 *)(*(u8 **)screenObj + 8), 3, *(s32 *)(*(u8 **)screenObj + 0xC));
                *(u32 *)(screenState + 0xC) = shown;
            }
            updateInput(gInput);
            *(void **)(screenState + 0xC) = initWorldLevelMessageScreen(allocateObject(0x18), D_02000E5C);
            *(s32 *)(screenState + 4) = 0x17;
            sub_08034DB8(8);
            markWorldMessageSeen(getGameProgress(), world, variant);
            shown = 1;
        }
    }
    return shown;
}

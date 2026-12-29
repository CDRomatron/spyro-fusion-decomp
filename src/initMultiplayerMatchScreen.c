typedef struct { u32 w[4]; } Words4;

extern u8 D_0200E494[][4];
extern u8 D_0300089C[];
extern u8 gMpMatchState[];
extern u8 D_02010C88[];
extern u8 D_02010FB8[];
extern u8 D_03000674[];
extern u8 D_02010434[];
extern Words4 D_03002358;

extern void initMpScreen(void *);
extern s32 sub_08F6D402(void);
extern void sub_08F6C0F4(void *, s32);
extern void initMpObjectList(void *, s32);
extern void initMpSpriteAnimation(void *, void *);
extern void sub_08F6E3A8(void *);
extern void initMpMatchState(void *, s32, s32);
extern void sub_08F6EC58(void *);
extern void sub_08F717E8(void *);
extern void addMpScreenObject(u8 *, s32, u8);
extern void *allocateMpObject(s32);
extern void *initMpBackground(void *, void *);
extern void sub_08F6E968(void *);
extern void *sub_08F6ECE4(void *);
extern void *sub_08F74AF4(void *, void *, void *);
extern void setMpMatchSelectedPlayer(void *, s32);
extern void *initMultiplayerPlayerSlot(void *, s32, s32, void *);
extern void appendToMpObjectList(void *, void *);
extern void *sub_08F74C2C(s32, s32, void *);

/*
 * Initializes a multiplayer match screen: sets up screen state, match state,
 * background/sprite objects, then creates player slot objects for the selected
 * game mode. arg2 indexes the mode's active-slot table; arg1 is the local
 * player index used to mark the selected player.
 */
void *initMultiplayerMatchScreen(u8 *screen, s32 playerIndex, s32 modeIndex) {
    void *obj;
    s32 slotIndex;
    s32 playerSlot;

    initMpScreen(screen);
    *(void **)screen = D_0300089C;
    sub_08F6C0F4(screen + 0x1C, sub_08F6D402());
    *(Words4 *)(screen + 0x20) = D_03002358;
    initMpObjectList(screen + 0x30, 0x40);
    *(u32 *)(screen + 0x40) = 0;
    *(u32 *)(screen + 0x44) = 0;
    *(u32 *)(screen + 0x48) = 0;
    initMpSpriteAnimation(screen + 0x4C, D_02010C88);
    initMpSpriteAnimation(screen + 0x84, D_02010FB8);
    sub_08F6E3A8(screen);
    initMpMatchState(gMpMatchState, playerIndex, modeIndex);
    sub_08F6EC58(gMpMatchState);
    sub_08F717E8(gMpMatchState);
    addMpScreenObject(screen, gMpMatchState, 0);
    obj = initMpBackground(allocateMpObject(0x40), D_03000674);
    *(void **)(screen + 0x18) = obj;
    addMpScreenObject(screen, obj, 1);
    sub_08F6E968(screen);
    addMpScreenObject(screen, sub_08F6ECE4(allocateMpObject(4)), 1);
    addMpScreenObject(screen, sub_08F74AF4(allocateMpObject(0xF4), screen + 0x20, D_02010434), 1);
    addMpScreenObject(screen, screen + 0x30, 0);

    slotIndex = 0;
    playerSlot = 0;
loop1:
    if (D_0200E494[modeIndex - 1][playerSlot] != 0) {
        if (slotIndex == playerIndex)
            setMpMatchSelectedPlayer(gMpMatchState, playerSlot);
        slotIndex++;
    }
    playerSlot++;
    if (playerSlot <= 3) goto loop1;

    slotIndex = 0;
    playerSlot = 0;
loop2:
    if (D_0200E494[modeIndex - 1][playerSlot] != 0) {
        appendToMpObjectList(screen + 0x30, initMultiplayerPlayerSlot(allocateMpObject(0x13C), slotIndex, playerSlot, screen + 0x20));
        slotIndex++;
    } else {
        appendToMpObjectList(screen + 0x30, sub_08F74C2C(0, playerSlot, screen + 0x20));
    }
    playerSlot++;
    if (playerSlot <= 3) goto loop2;
    return screen;
}

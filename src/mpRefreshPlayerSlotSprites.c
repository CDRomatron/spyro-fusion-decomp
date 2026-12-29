extern u8 gMpMatchState[];
extern s32 gMpPlayerSpriteBases[];
extern s32 gMpSpriteDataBase;
extern u8 D_0200E778[];
extern u8 D_0200E784[];
extern u8 D_0200E790[];
extern u8 D_0200E796[];
extern u8 D_0200E7A0[];

extern s32 getMpSpriteDataPtr(s32, s32);
s32 sub_08F6EB3C(void *);
void sub_08F7070C(void *, s32);
void sub_08F70730(void *, s32);
void setMpSpriteDataPtr(void *, s32);
void playMpSpriteAnimation(void *, s32, s32);

typedef struct {
    u8 pad0[0x14];
    u8 spriteA[0x4C - 0x14];
    s32 playerId;
    s32 slotIndex;
    u8 pad54[0x84 - 0x54];
    u8 spriteB[0xBC - 0x84];
    u8 spriteC[0xF4 - 0xBC];
    s32 animIds[12];
    s32 altAnimIds[6];
} MpPlayerSlotDisplay;

static inline void EnableSprite(void *sprite) {
    sub_08F7070C(sprite, 1);
    sub_08F70730(sprite, 1);
}

/**
 * Refreshes a multiplayer player-slot display: selects animation sets based on the
 * slot's relative position, enables sprites when needed, and applies the animations.
 */
void mpRefreshPlayerSlotSprites(MpPlayerSlotDisplay *display) {
    s32 relativeSlot;
    u8 *animTable;
    u8 *altAnimTable;
    s32 i;

    relativeSlot = (display->slotIndex - sub_08F6EB3C(gMpMatchState)) & 3;
    if (relativeSlot & 1) {
        animTable = D_0200E784;
        altAnimTable = D_0200E796;
    } else {
        animTable = D_0200E778;
        altAnimTable = D_0200E790;
    }
    if (relativeSlot & 2) {
        EnableSprite(display->spriteB);
        EnableSprite(display->spriteA);
        EnableSprite(display->spriteC);
    }
    i = 0;
loop:
    display->animIds[i] = getMpSpriteDataPtr(gMpSpriteDataBase, animTable[i]);
    if (i <= 5)
        display->altAnimIds[i] = getMpSpriteDataPtr(gMpPlayerSpriteBases[display->playerId], altAnimTable[i]);
    i++;
    if (i <= 11) goto loop;
    setMpSpriteDataPtr(display->spriteB, getMpSpriteDataPtr(gMpSpriteDataBase, D_0200E7A0[display->playerId]));
    playMpSpriteAnimation(display->spriteB, display->animIds[0], 0);
    playMpSpriteAnimation(display->spriteA, display->altAnimIds[0], 0);
}

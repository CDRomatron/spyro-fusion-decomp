typedef struct { s32 w[9]; } Blk36;
s32 getGameProgress(void);
void *sub_08014CCC(s32, s32, s32);
s32 isLevelUnlocked(s32, s32, s32);
s32 getCurrentWorld(void);
s32 initSpriteAnimation(s32, s32);
s32 initSprite(s32, s32, s32);
s32 getLocalizedString(s32);
void formatString(void *, s32, ...);
void *allocateObject(s32);
s32 initPrefixedTextLabel(s32, s32, s32, s32, s32);
s32 initTextLabel(s32, void *, s32, s32);

/**
 * Builds the level info panel UI: creates the level name label and icon sprite, and if the level is
 * locked/has a gem cost shows the cost text with a gem icon. Marks the panel as initialized.
 */
void initLevelInfoPanel(u8 *panel) {
    Blk36 levelInfo;
    void *levelData;
    u8 costText[0x40];
    s32 obj;

    levelData = sub_08014CCC(getGameProgress(), *(s32 *)(panel + 0x5C), *(s32 *)(panel + 0x60));
    levelInfo = *(Blk36 *)levelData;
    obj = (s32)allocateObject(0x128);
    *(s32 *)(panel + 0x38) = initPrefixedTextLabel(obj, getLocalizedString(levelInfo.w[0]), 0x0805DDFC, 0x0200716C, 0x0805DDD4);
    obj = (s32)allocateObject(0x28);
    *(s32 *)(panel + 0x2C) = initSprite(obj, initSpriteAnimation((s32)allocateObject(0x3C), 0x08263088), 0x0805DDF4);
    obj = getGameProgress();
    getGameProgress();
    if ((isLevelUnlocked(obj, getCurrentWorld(), *(s32 *)(panel + 0x60)) << 0x18) == 0 || levelInfo.w[2] == 0xE) {
        if (*(s32 *)(panel + 0x64) != 0) {
            formatString(costText, 0x0805DDD8, *(s32 *)(panel + 0x64));
            *(s32 *)(panel + 0x34) = initTextLabel((s32)allocateObject(0x128), costText, 0x0805DE0C, 0x0200716C);
            obj = (s32)allocateObject(0x28);
            *(s32 *)(panel + 0x30) = initSprite(obj, initSpriteAnimation((s32)allocateObject(0x3C), *(s32 *)0x0805DE34), 0x0805DE04);
        }
    }
    *(u8 *)(panel + 0x58) = 1;
}

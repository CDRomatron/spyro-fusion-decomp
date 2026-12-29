typedef struct Vec2 { s32 x, y; } Vec2;
extern void initMenu(void *menu, void *entries);
extern void getSoundPlayer(void);
extern s32 sub_08029A3C(void);
extern s32 sub_08029A38(void);
extern void *allocateObject(s32 size);
extern void *initSpriteAnimation(void *anim, void *data);
extern void *initSprite(void *sprite, void *anim, Vec2 *pos);
extern u8 D_080D7FF8[];
extern u8 D_02004F78[];
extern Vec2 D_0805F110;
extern Vec2 D_0805F118;
extern u8 D_082632F8[];
extern u8 D_08263310[];

/**
 * Initializes the sound settings menu screen: builds the base menu, stores sound
 * player state values, and creates the left/right indicator sprites.
 */
void *initSoundSettingsMenu(void **screen) {
    Vec2 pos;
    Vec2 pos2;
    initMenu(screen, D_080D7FF8);
    screen[0] = D_02004F78;
    getSoundPlayer();
    screen[0x12] = (void *)sub_08029A3C();
    getSoundPlayer();
    screen[0x13] = (void *)sub_08029A38();
    pos = D_0805F110;
    screen[0xE] = initSprite(allocateObject(0x28), initSpriteAnimation(allocateObject(0x3C), D_082632F8), &pos);
    pos.y = 0x53;
    screen[0xF] = initSprite(allocateObject(0x28), initSpriteAnimation(allocateObject(0x3C), D_082632F8), &pos);
    pos2 = D_0805F118;
    screen[0x10] = initSprite(allocateObject(0x28), initSpriteAnimation(allocateObject(0x3C), D_08263310), &pos2);
    pos2.y = 0x53;
    screen[0x11] = initSprite(allocateObject(0x28), initSpriteAnimation(allocateObject(0x3C), D_08263310), &pos2);
    return screen;
}

typedef struct { s32 unk0, unk4, category; } CardEntry;
extern u8 gBgPaletteCache[];
extern u8 gObjPaletteCache[];
extern u8 gObjTileAllocator[];
extern s32 gCardCategoryAnimations[];
extern CardEntry gTradingCards[];
extern u8 gMysteryGameCoverAnimation[];
extern u8 gCardShopCursorAnimation[];
extern u8 gMysteryGameGemsAnimation[];
void startTimedScreen(void);
void disableBg(s32);
void enableBg(s32);
void setBgMode(s32);
void enableSprites(void);
void applyDisplayControl(void);
void resetPaletteCache(void *);
void setFirstFreeTile(void *, s32);
void *allocateObject(s32);
s32 initObjectList(void *, s32);
void getMysteryGameCoverPosition(MysteryGameScreen *, s32, ScreenPoint *);
s32 initSpriteAnimation(void *, s32);
ScreenSprite *initSprite(void *, s32, ScreenPoint *);
void appendToObjectList(s32, ScreenSprite *);
extern void addScreenObject(MysteryGameScreen *, ScreenSprite *, u8);

/* Converts 24.8 fixed point to whole pixels. */
static inline void toPixels(ScreenPoint *pixels, ScreenPoint *pos)
{
    pixels->x = pos->x >> 8;
    pixels->y = pos->y >> 8;
}

static inline ScreenSprite *createSprite(void *memory, s32 animation, ScreenPoint pos)
{
    return initSprite(memory, animation, &pos);
}

static inline ScreenSprite *createSpriteAt(void *memory, s32 animation, ScreenPoint *pos)
{
    ScreenPoint copy = *pos;
    return initSprite(memory, animation, &copy);
}

static inline void setSpriteUnk24(ScreenSprite *sprite, u8 value)
{
    sprite->unk24 = value;
}

/**
 * Sets up the Mystery Game screen: resets the display and palettes, then creates the row of covers
 * just above the screen, the card and gem prizes at the covers' final height, and the cursor over
 * the first cover. The card starts at the middle cover and the gems at the first one.
 */
void initMysteryGameScreen(MysteryGameScreen *screen)
{
    ScreenPoint pos;
    s32 i;

    startTimedScreen();
    disableBg(0);
    disableBg(1);
    enableBg(2);
    disableBg(3);
    setBgMode(4);
    enableSprites();
    applyDisplayControl();
    resetPaletteCache(gBgPaletteCache);
    resetPaletteCache(gObjPaletteCache);
    setFirstFreeTile(gObjTileAllocator, 0x200);
    screen->coverList = initObjectList(allocateObject(0x10), screen->coverCount);
    for (i = 0; i < screen->coverCount; i++) {
        ScreenSprite *cover;
        getMysteryGameCoverPosition(screen, i, &pos);
        pos.y = -0x800;
        {
            void *memory = allocateObject(0x28);
            s32 animation = initSpriteAnimation(allocateObject(0x3C), (s32)gMysteryGameCoverAnimation);
            ScreenPoint pixels = {0, 0};
            pixels.x = pos.x >> 8;
            pixels.y = pos.y >> 8;
            cover = createSpriteAt(memory, animation, &pixels);
        }
        appendToObjectList(screen->coverList, cover);
    }
    screen->cardSlot = screen->coverCount / 2;
    getMysteryGameCoverPosition(screen, screen->cardSlot, &pos);
    pos.y = MYSTERY_GAME_COVER_Y;
    {
        void *memory = allocateObject(0x28);
        s32 animation = initSpriteAnimation(allocateObject(0x3C), gCardCategoryAnimations[gTradingCards[screen->cardPrize].category]);
        ScreenPoint pixels = {0, 0};
        toPixels(&pixels, &pos);
        screen->cardSprite = createSprite(memory, animation, pixels);
    }
    addScreenObject(screen, screen->cardSprite, 1);
    screen->gemSlot = 0;
    getMysteryGameCoverPosition(screen, 0, &pos);
    pos.y = MYSTERY_GAME_COVER_Y;
    {
        void *memory = allocateObject(0x28);
        s32 animation = initSpriteAnimation(allocateObject(0x3C), (s32)gMysteryGameGemsAnimation);
        ScreenPoint pixels = {0, 0};
        toPixels(&pixels, &pos);
        screen->gemSprite = createSprite(memory, animation, pixels);
    }
    addScreenObject(screen, screen->gemSprite, 1);
    screen->selectedSlot = 0;
    getMysteryGameCoverPosition(screen, 0, &pos);
    pos.x += 0x800;
    pos.y = MYSTERY_GAME_CURSOR_Y;
    {
        void *memory = allocateObject(0x28);
        s32 animation = initSpriteAnimation(allocateObject(0x3C), (s32)gCardShopCursorAnimation);
        ScreenPoint pixels = {0, 0};
        toPixels(&pixels, &pos);
        screen->cursor = createSprite(memory, animation, pixels);
    }
    setSpriteUnk24(screen->cursor, 1);
    addScreenObject(screen, screen->cursor, 1);
}

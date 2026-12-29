extern u8 gBgPaletteCache[];
extern u8 gObjPaletteCache[];
extern u8 gObjTileAllocator[];
extern s32 gCardCategoryAnimations[];
extern TradingCard gTradingCards[];
extern u8 gMysteryGameCoverAnimation[];
extern u8 gCardShopCursorAnimation[];
extern u8 gMysteryGameGemsAnimation[];

s32 getRandomNumber(void);
s32 modulo(s32 value, s32 divisor);
void startTimedScreen(void);
void disableBg(s32 bg);
void enableBg(s32 bg);
void setBgMode(s32 mode);
void enableSprites(void);
void applyDisplayControl(void);
void resetPaletteCache(void *cache);
void setFirstFreeTile(void *allocator, s32 tile);
void *allocateObject(s32 size);
s32 initObjectList(void *list, s32 capacity);
void getMysteryGameSlotPosition(MysteryGameScreen *game, s32 slot, ScreenPoint *pos);
s32 initSpriteAnimation(void *animation, s32 data);
ScreenSprite *initSprite(void *sprite, s32 animation, ScreenPoint *pos);
void appendToObjectList(s32 list, ScreenSprite *sprite);
extern void addScreenObject(u8 *screen, s32 object, u8 owned);

static inline void fixedToPixels(ScreenPoint *pixels, ScreenPoint *fixed)
{
    pixels->x = fixed->x >> 8;
    pixels->y = fixed->y >> 8;
}

static inline ScreenSprite *initSpriteAt(void *sprite, s32 animation, ScreenPoint pos)
{
    return initSprite(sprite, animation, &pos);
}

/* Same as initSpriteAt; the covers only match when the point is copied from a pointer. */
static inline ScreenSprite *initSpriteAtPoint(void *sprite, s32 animation, ScreenPoint *point)
{
    ScreenPoint pos = *point;
    return initSprite(sprite, animation, &pos);
}

static inline void setSpriteHidden(ScreenSprite *sprite, u8 hidden)
{
    sprite->unk24 = hidden;
}

/**
 * Sets up the Mystery Game screen: prepares the display and palettes, then creates the row of covers,
 * the trading card and the gems behind two different random covers, and the cursor above the first cover.
 * The cursor stays hidden until updateMysteryGame lets the player choose.
 */
void setupMysteryGame(MysteryGameScreen *game)
{
    ScreenPoint pos;            /* 24.8 fixed point */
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

    game->coverList = initObjectList(allocateObject(0x10), game->coverCount);
    for (i = 0; i < game->coverCount; i++) {
        ScreenSprite *cover;
        getMysteryGameSlotPosition(game, i, &pos);
        pos.y = MYSTERY_GAME_COVER_Y;
        {
            void *sprite = allocateObject(0x28);
            s32 animation = initSpriteAnimation(allocateObject(0x3C), (s32)gMysteryGameCoverAnimation);
            ScreenPoint pixels = {0, 0};
            pixels.x = pos.x >> 8;
            pixels.y = pos.y >> 8;
            cover = initSpriteAtPoint(sprite, animation, &pixels);
        }
        appendToObjectList(game->coverList, cover);
    }

    game->cardSlot = modulo(getRandomNumber(), game->coverCount);
    getMysteryGameSlotPosition(game, game->cardSlot, &pos);
    pos.y = MYSTERY_GAME_COVER_Y;
    {
        void *sprite = allocateObject(0x28);
        s32 animation = initSpriteAnimation(allocateObject(0x3C), gCardCategoryAnimations[gTradingCards[game->cardPrize].category]);
        ScreenPoint pixels = {0, 0};
        fixedToPixels(&pixels, &pos);
        game->cardSprite = initSpriteAt(sprite, animation, pixels);
    }
    addScreenObject(game, game->cardSprite, 1);

    game->gemSlot = game->cardSlot;
    do {
        game->gemSlot = modulo(getRandomNumber(), game->coverCount);
    } while (game->gemSlot == game->cardSlot);
    getMysteryGameSlotPosition(game, game->gemSlot, &pos);
    pos.y = MYSTERY_GAME_COVER_Y;
    {
        void *sprite = allocateObject(0x28);
        s32 animation = initSpriteAnimation(allocateObject(0x3C), (s32)gMysteryGameGemsAnimation);
        ScreenPoint pixels = {0, 0};
        fixedToPixels(&pixels, &pos);
        game->gemSprite = initSpriteAt(sprite, animation, pixels);
    }
    addScreenObject(game, game->gemSprite, 1);

    game->selectedSlot = 0;
    getMysteryGameSlotPosition(game, 0, &pos);
    pos.x += 0x800;
    pos.y = MYSTERY_GAME_CURSOR_Y;
    {
        void *sprite = allocateObject(0x28);
        s32 animation = initSpriteAnimation(allocateObject(0x3C), (s32)gCardShopCursorAnimation);
        ScreenPoint pixels = {0, 0};
        fixedToPixels(&pixels, &pos);
        game->cursor = initSpriteAt(sprite, animation, pixels);
    }
    setSpriteHidden(game->cursor, TRUE);
    addScreenObject(game, game->cursor, 1);
}

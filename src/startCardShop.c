extern u8 gBgPaletteCache[];
extern u8 gObjPaletteCache[];
extern u8 gObjTileAllocator[];
extern s32 gCardCategoryAnimations[];
extern TradingCard gTradingCards[];
extern u8 gCardShopOwnedCardAnimation[];
extern u8 gCardShopCursorAnimation[];
extern u8 gMysteryGameGemsAnimation[];
extern u8 gGemIconAnimation[];
extern ScreenPoint gCardShopCornerIconPosition;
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
void getCardShopSlotPosition(CardShop *, s32, ScreenPoint *);
s32 initSpriteAnimation(void *, s32);
ScreenSprite *initSprite(void *, s32, ScreenPoint *);
void appendToObjectList(s32, ScreenSprite *);
extern void addScreenObject(CardShop *, ScreenSprite *, u8);

/* Converts a 24.8 fixed point position to whole pixels. */
static inline void toPixels(ScreenPoint *pixels, ScreenPoint *fixed)
{
    pixels->x = fixed->x >> 8;
    pixels->y = fixed->y >> 8;
}

static inline ScreenSprite *createSpriteAt(void *sprite, s32 animation, ScreenPoint pixels)
{
    return initSprite(sprite, animation, &pixels);
}

static inline void setSpriteUnk24(ScreenSprite *sprite, u8 value)
{
    sprite->unk24 = value;
}

/**
 * Sets up the card shop's display when the screen opens: resets the background, palette and sprite tile state,
 * then creates the three cards on offer, the cursor above the first one and the icon in the corner.
 * A card with a price of 0, which the player already has, gets a common picture instead of its category's.
 */
void startCardShop(CardShop *shop)
{
    ScreenPoint pos;
    s32 slot;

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
    shop->cardSpriteList = initObjectList(allocateObject(0x10), CARD_SHOP_SLOTS);
    for (slot = 0; slot < CARD_SHOP_SLOTS; slot++) {
        getCardShopSlotPosition(shop, slot, &pos);
        if (shop->prices[slot] != 0) {
            ScreenSprite **cardSprites = shop->cardSprites;
            ScreenSprite **cardSprite = &cardSprites[slot];
            void *sprite = allocateObject(0x28);
            s32 animation = initSpriteAnimation(allocateObject(0x3C), gCardCategoryAnimations[gTradingCards[shop->cardIds[slot]].category]);
            ScreenPoint pixels = {0, 0};
            toPixels(&pixels, &pos);
            *cardSprite = createSpriteAt(sprite, animation, pixels);
        } else {
            ScreenSprite **cardSprites = shop->cardSprites;
            ScreenSprite **cardSprite = &cardSprites[slot];
            void *sprite = allocateObject(0x28);
            s32 animation = initSpriteAnimation(allocateObject(0x3C), (s32)gCardShopOwnedCardAnimation);
            ScreenPoint pixels = {0, 0};
            toPixels(&pixels, &pos);
            *cardSprite = createSpriteAt(sprite, animation, pixels);
        }
        appendToObjectList(shop->cardSpriteList, shop->cardSprites[slot]);
    }
    {
        void *sprite = allocateObject(0x28);
        s32 animation = initSpriteAnimation(allocateObject(0x3C), (s32)gMysteryGameGemsAnimation);
        ScreenPoint pixels = {0, 0};
        toPixels(&pixels, &pos);
        shop->unk44 = createSpriteAt(sprite, animation, pixels);
    }
    shop->selectedSlot = 0;
    getCardShopSlotPosition(shop, 0, &pos);
    pos.x += 0x800;
    pos.y = 0x3C00;
    {
        void *sprite = allocateObject(0x28);
        s32 animation = initSpriteAnimation(allocateObject(0x3C), (s32)gCardShopCursorAnimation);
        ScreenPoint pixels = {0, 0};
        toPixels(&pixels, &pos);
        shop->cursor = createSpriteAt(sprite, animation, pixels);
    }
    setSpriteUnk24(shop->cursor, 1);
    addScreenObject(shop, shop->cursor, 1);
    {
        ScreenPoint pixels = gCardShopCornerIconPosition;
        void *sprite = allocateObject(0x28);
        s32 animation = initSpriteAnimation(allocateObject(0x3C), (s32)gGemIconAnimation);
        shop->cornerIcon = initSprite(sprite, animation, &pixels);
    }
    addScreenObject(shop, shop->cornerIcon, 1);
}

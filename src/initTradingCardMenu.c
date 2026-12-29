typedef struct { s32 x, y; } Vec2i;
typedef struct { s32 a, b, kind; } TradingCardDef;
typedef struct {
    void *vtable;
    u8 pad4[0x34];
    s32 selectedCategory;   /* 0x38 */
    s32 categoryCounts[5];  /* 0x3C */
    u8 anim[0x3C];          /* 0x50 */
    void *label1;           /* 0x8C */
    void *label2;           /* 0x90 */
} TradingCardMenu;

extern u8 gTradingCardMenuVTable[];
extern u8 gButtonPromptFont[];
extern u8 gTradingCardMenuAnimData[];
extern const s32 gCardCategoryByKind[];
extern const TradingCardDef gTradingCards[];
extern const Vec2i gTradingCardMenuLabelPos;
extern u8 gTradingCardMenuLabelText[];

void *initMenu(void *);
void *initSpriteAnimation(void *, void *);
void CpuSet(void *, void *, s32);
void *getGameProgress(void);
void *getCardCollection(void *);
void *sub_08014BB8(void *);
u8 hasCard(void *, s32);
void sub_08008B5C(void *);
void *allocateObject(s32);
void *initTextLabel(void *, void *, Vec2i *, void *);
void addScreenObject(void *, void *, s32);

/**
 * Initializes the trading card menu screen: sets up its animation and vtable, counts the player's
 * owned trading cards by category, selects the first non-empty category, and creates two text labels.
 */
TradingCardMenu *initTradingCardMenu(TradingCardMenu *menu, s32 unused) {
    s32 i;
    void *cardCollection;
    initMenu(menu);
    menu->vtable = gTradingCardMenuVTable;
    menu->selectedCategory = 0;
    initSpriteAnimation(menu->anim, gTradingCardMenuAnimData);
    {
        s32 zero = 0;
        CpuSet(&zero, menu->categoryCounts, 0x05000005);
    }
    cardCollection = getCardCollection(getGameProgress());
    for (i = 0; i < 200; i++) {
        if (hasCard(cardCollection, i))
            menu->categoryCounts[gCardCategoryByKind[gTradingCards[i].kind] - 1]++;
    }
    while (menu->selectedCategory <= 4 && menu->categoryCounts[menu->selectedCategory] == 0)
        menu->selectedCategory++;
    sub_08008B5C(sub_08014BB8(getGameProgress()));
    {
        Vec2i pos = gTradingCardMenuLabelPos;
        Vec2i nextPos = {0, 0};
        nextPos.y = pos.y + 0x10;
        menu->label1 = initTextLabel(allocateObject(0x128), gTradingCardMenuLabelText, &pos, gButtonPromptFont);
        addScreenObject(menu, menu->label1, 1);
        menu->label2 = initTextLabel(allocateObject(0x128), gTradingCardMenuLabelText, &nextPos, gButtonPromptFont);
        addScreenObject(menu, menu->label2, 1);
    }
    return menu;
}

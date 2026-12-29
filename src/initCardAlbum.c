extern u8 gCardAlbumVtable[], gNewCards[];
extern u8 gCardCursorAnimation[], gPreviousArrowAnimation[], gNextArrowAnimation[], gScrollArrowAnimation[];
extern ScreenPoint gCardAlbumOrigin;
extern ScreenPoint gCardAlbumPreviousArrowPos;
extern ScreenPoint gCardAlbumNextArrowPos;
extern ScreenPoint gCardAlbumScrollUpArrowPos;
extern ScreenPoint gCardAlbumScrollDownArrowPos;
s32 allocateObject(s32);
void sub_0800027C(void *, s32, void *);
s32 testBit(s32, s32);
void loadCardAlbumCategory(CardAlbum *);
void resetCardGrid(CardAlbum *);
s32 initSpriteAnimation(s32, void *);
void initMenu(void);
void addScreenObject(CardAlbum *, ScreenSprite *, u8);
ScreenSprite *initSprite(s32, s32, ScreenPoint *);

inline s32 createCardCursorAnimation(int size)
{
    return initSpriteAnimation(allocateObject(size), gCardCursorAnimation);
}

/**
 * Constructor of the trading card album; returns the album. menu is the entry table for initMenu, collection
 * the player's cards and tradeSelection the set of cards chosen for a trade, or 0 when just browsing.
 * Counts the cards already chosen, creates the cursor and the four arrows, and opens the first category.
 */
CardAlbum *initCardAlbum(CardAlbum *album, void *menu, s32 collection, s32 tradeSelection)
{
    int animationSize;
    ScreenSprite **scrollDownArrow;
    ScreenPoint previousArrowPos;
    ScreenPoint nextArrowPos;
    ScreenPoint scrollUpArrowPos;
    ScreenPoint scrollDownArrowPos;
    s32 card;
    s32 zero;
    s32 nextCard;
    u8 *cardOpen;
    SpriteAnimation *animation;
    SpriteAnimationVtable *vtable;

    initMenu();     /* takes album and menu, which are still in their registers */
    *(void **)album = gCardAlbumVtable;
    cardOpen = &album->cardOpen;
    *cardOpen = zero = 0;
    album->tradePopup = (DestructibleObject *)zero;
    album->category = zero;
    album->openCardIndex = zero;
    album->collection = collection;
    album->tradeSelection = tradeSelection;
    album->newCards = (s32)gNewCards;
    album->tradeSelectionCount = zero;
    album->cardCount = zero;
    album->cards = (s32 *)zero;
    album->cursor = (ScreenSprite *)zero;

    card = 0;
    do {
        if ((testBit(album->tradeSelection, card) << 24) != 0)
            album->tradeSelectionCount++;
        nextCard = card + 1;
        if ((testBit(album->tradeSelection, nextCard) << 24) != 0)
            album->tradeSelectionCount++;
        nextCard = card + 2;
        if ((testBit(album->tradeSelection, nextCard) << 24) != 0)
            album->tradeSelectionCount++;
        nextCard = card + 3;
        if ((testBit(album->tradeSelection, nextCard) << 24) != 0)
            album->tradeSelectionCount++;
        nextCard = card + 4;
        if ((testBit(album->tradeSelection, nextCard) << 24) != 0)
            album->tradeSelectionCount++;
        card += 5;
    } while (card <= NUM_TRADING_CARDS - 1);

    {
        s32 memory = allocateObject(sizeof(ScreenSprite));
        do {
            album->cursor = initSprite(memory, createCardCursorAnimation(0x3C), &gCardAlbumOrigin);
        } while (0);
    }

    previousArrowPos = gCardAlbumPreviousArrowPos;
    nextArrowPos = gCardAlbumNextArrowPos;
    {
        s32 memory = allocateObject(sizeof(ScreenSprite));
        ScreenSprite *arrow = initSprite(memory, initSpriteAnimation(allocateObject(0x3C), gPreviousArrowAnimation), &previousArrowPos);
        album->previousArrow = arrow;
        do {
        } while (0);
        addScreenObject(album, arrow, 1);
    }
    {
        s32 memory = allocateObject(sizeof(ScreenSprite));
        ScreenSprite *arrow = initSprite(memory, initSpriteAnimation(allocateObject(0x3C), gNextArrowAnimation), &nextArrowPos);
        album->nextArrow = arrow;
        addScreenObject(album, arrow, 1);
    }

    scrollUpArrowPos = gCardAlbumScrollUpArrowPos;
    scrollDownArrowPos = gCardAlbumScrollDownArrowPos;
    {
        s32 memory = allocateObject(sizeof(ScreenSprite));
        ScreenSprite *arrow = initSprite(memory, initSpriteAnimation(allocateObject(0x3C), gScrollArrowAnimation), &scrollUpArrowPos);
        album->scrollUpArrow = arrow;
        addScreenObject(album, arrow, 1);
    }
    scrollDownArrow = &album->scrollDownArrow;
    animationSize = 0x3C;
    {
        s32 memory = allocateObject(sizeof(ScreenSprite));
        ScreenSprite *arrow = initSprite(memory, initSpriteAnimation(allocateObject(animationSize), gScrollArrowAnimation), &scrollDownArrowPos);
        *scrollDownArrow = arrow;
        addScreenObject(album, arrow, 1);
    }

    /* The up arrow is the down arrow turned over: animation->setFlipY(TRUE), called through a thunk. */
    animation = album->scrollUpArrow->animation;
    vtable = animation->vtable;
    sub_0800027C((u8 *)animation + vtable->flipThisOffset, TRUE, vtable->setFlipY);

    loadCardAlbumCategory(album);
    resetCardGrid(album);
    return album;
}

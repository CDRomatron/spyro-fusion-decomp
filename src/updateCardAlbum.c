extern u8 gSelectForTradeMenu[], gUnselectForTradeMenu[], gSoundMenuConfirm[], gSoundMenuBack[];
void playSound(s32, void *, s32);
s32 getSoundPlayer(void);
void *allocateObject(s32);
void clearBit(s32, s32);
void setBit(s32, s32);
u8 testBit(s32, s32);
u8 hasCard(s32, s32);
void setCardSelectedForTrade(s32, s32);
void loadCardAlbumCategory(CardAlbum *);
void resetCardGrid(CardAlbum *);
void moveCardCursorLeft(CardAlbum *);
void moveCardCursorRight(CardAlbum *);
void moveCardCursorUp(CardAlbum *);
void moveCardCursorDown(CardAlbum *);
s32 getHighlightedCardId(CardAlbum *);
s32 getHighlightedCard(CardAlbum *);
DestructibleObject *initMenu(void *, void *);
s32 getMenuBackMessage(CardAlbum *);
s32 getSelectedMenuButton(DestructibleObject *);
void sendGameMessage(s32);

static inline void destroyObject(DestructibleObject *object)
{
    DestructorVtable *vtable = object->vtable;
    vtable->destroy((u8 *)object + vtable->thisOffset, DESTROY_AND_FREE);
}

/**
 * Handles the buttons of the trading card album. L and R change the category, the d-pad moves the cursor and
 * A opens an owned card; when choosing cards for a trade, that also opens a popup to select or unselect the
 * card, with at most five cards per trade. B closes the open card, or leaves the album.
 * pressed points to the button mask: low byte first, then the byte with the shoulder buttons.
 */
void updateCardAlbum(CardAlbum *album, u8 *pressed)
{
    if ((pressed[0] & BUTTON_B) && getMenuBackMessage(album)) {
        playSound(getSoundPlayer(), gSoundMenuBack, SOUND_VOLUME_FULL);
        if (!album->cardOpen) {
            sendGameMessage(getMenuBackMessage(album));
        } else {
            album->cardOpen = FALSE;
            if (album->tradePopup) {
                destroyObject(album->tradePopup);
                album->tradePopup = 0;
            }
        }
    }
    if (!album->cardOpen) {
        s32 cardId;
        s32 category = album->category;
        if ((pressed[1] & BUTTON_HIGH_L) && !album->previousArrow->unk24)
            category--;
        if ((pressed[1] & BUTTON_HIGH_R) && !album->nextArrow->unk24)
            category++;
        if (category < 0)
            category = NUM_CARD_CATEGORIES - 1;
        else if (category > NUM_CARD_CATEGORIES - 1)
            category = 0;
        if (category != album->category) {
            album->category = category;
            loadCardAlbumCategory(album);
            resetCardGrid(album);
        }
        if (pressed[0] & BUTTON_LEFT)
            moveCardCursorLeft(album);
        if (pressed[0] & BUTTON_RIGHT)
            moveCardCursorRight(album);
        if (pressed[0] & BUTTON_UP)
            moveCardCursorUp(album);
        if (pressed[0] & BUTTON_DOWN)
            moveCardCursorDown(album);
        cardId = getHighlightedCardId(album);
        /* A, but not together with L or R */
        if ((*(u16 *)pressed & (BUTTON_MASK_R_L | BUTTON_A)) == BUTTON_A && hasCard(album->collection, cardId)) {
            playSound(getSoundPlayer(), gSoundMenuConfirm, SOUND_VOLUME_FULL);
            for (album->openCardIndex = 0; album->cards[album->openCardIndex] != getHighlightedCard(album); album->openCardIndex++)
                ;
            album->cardOpen = TRUE;
            if (album->tradeSelection) {
                u8 *menu = testBit(album->tradeSelection, cardId) ? gUnselectForTradeMenu : gSelectForTradeMenu;
                album->tradePopup = initMenu(allocateObject(sizeof(MenuScreen)), menu);
            }
        }
    } else if (pressed[0] & BUTTON_A) {
        if (album->tradePopup) {
            /* The first button selects or unselects the card, the second one is "Back". */
            if (!getSelectedMenuButton(album->tradePopup)) {
                s32 cardId = getHighlightedCardId(album);
                if (testBit(album->tradeSelection, cardId)) {
                    clearBit(album->tradeSelection, cardId);
                    setCardSelectedForTrade(getHighlightedCard(album), FALSE);
                    album->tradeSelectionCount--;
                } else if (hasCard(album->collection, cardId) && album->tradeSelectionCount <= MAX_CARDS_PER_TRADE - 1) {
                    setBit(album->tradeSelection, cardId);
                    setCardSelectedForTrade(getHighlightedCard(album), TRUE);
                    album->tradeSelectionCount++;
                }
            }
            if (album->tradePopup)
                destroyObject(album->tradePopup);
            album->tradePopup = 0;
        }
        album->cardOpen = FALSE;
    }
}

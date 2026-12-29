extern ScreenPoint gOpenOfferedCardPosition;
void handleMenuInput(TradeOffersPanel *panel, u8 *pressedButtons);

static inline void updateSprite(ScreenSprite *sprite)
{
    LevelObjectVtable *vtable = sprite->vtable;
    vtable->update.call((u8 *)sprite + vtable->update.thisOffset);
}

/**
 * Update method of the panel that shows both players' offered cards in two rows. The direction buttons
 * move the cursor between the cards; A opens the selected card in the middle of the screen or puts it
 * back. The usual menu input handling follows, so B still leaves the panel.
 */
void updateTradeOffersPanel(TradeOffersPanel *panel, u8 *pressedButtons)
{
    if (panel->cardsLaidOut) {
        if (*pressedButtons & BUTTON_A) {
            s32 isValid = FALSE;
            s32 selected = panel->selectedCard;
            if (selected >= 0 && selected < panel->cardCounts[panel->selectedRow])
                isValid = TRUE;
            if (isValid) {
                if (!panel->showingCardName) {
                    ScreenPoint openPosition;
                    *(ScreenPoint *)&panel->openCardX = panel->cards[panel->selectedRow][selected]->pos;
                    openPosition = gOpenOfferedCardPosition;
                    panel->cards[panel->selectedRow][panel->selectedCard]->pos = openPosition;
                    updateSprite(panel->cards[panel->selectedRow][panel->selectedCard]);
                    panel->showingCardName = TRUE;
                } else {
                    panel->cards[panel->selectedRow][selected]->pos = *(ScreenPoint *)&panel->openCardX;
                    updateSprite(panel->cards[panel->selectedRow][panel->selectedCard]);
                    panel->showingCardName = FALSE;
                }
            }
        }
        if (!panel->showingCardName) {
            if ((*pressedButtons & BUTTON_UP) || (*pressedButtons & BUTTON_DOWN)) {
                s32 otherRow = panel->selectedRow ^ 1;
                if (panel->cardCounts[otherRow])
                    panel->selectedRow = otherRow;
                if (panel->selectedCard < 0)
                    panel->selectedCard = panel->cardCounts[panel->selectedRow] - 1;
                if (panel->selectedCard > panel->cardCounts[panel->selectedRow] - 1)
                    panel->selectedCard = 0;
            }
            /* The bottom row runs from right to left. */
            if (*pressedButtons & BUTTON_LEFT) {
                if (panel->selectedRow)
                    panel->selectedCard++;
                else
                    panel->selectedCard--;
                if (panel->selectedCard < 0)
                    panel->selectedCard = panel->cardCounts[panel->selectedRow] - 1;
                if (panel->selectedCard > panel->cardCounts[panel->selectedRow] - 1)
                    panel->selectedCard = 0;
            }
            if (*pressedButtons & BUTTON_RIGHT) {
                if (panel->selectedRow)
                    panel->selectedCard--;
                else
                    panel->selectedCard++;
                if (panel->selectedCard < 0)
                    panel->selectedCard = panel->cardCounts[panel->selectedRow] - 1;
                if (panel->selectedCard > panel->cardCounts[panel->selectedRow] - 1)
                    panel->selectedCard = 0;
            }
            {
                s32 isValid = FALSE;
                s32 selected = panel->selectedCard;
                if (selected >= 0 && selected < panel->cardCounts[panel->selectedRow])
                    isValid = TRUE;
                if (isValid) {
                    ScreenSprite *card = panel->cards[panel->selectedRow][selected];
                    panel->cursor->pos = card->pos;
                }
            }
            updateSprite(panel->cursor);
        }
    }
    handleMenuInput(panel, pressedButtons);
}

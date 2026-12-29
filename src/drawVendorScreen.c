typedef struct { char text[0x118]; } CostText;

extern TextPoint gVendorGemCountPos;
extern TextPoint gVendorNotEnoughGemsPos;
extern u8 gVendorLabelPrefix[];
extern u8 gButtonPromptFont[];
extern u8 gUnselectedOptionFont[];
extern u8 gBaseObjectVtable[];
extern u8 gStringCancel[], gStringNotEnoughGems[], gStringBuyCard[], gStringPlayVaseShuffle[];
extern u8 gStringPlayMysteryGame[], gStringPlaySpinTheWheel[], gStringViewCards[], gStringCost[];

void drawScreenObjects(void *);
u8 *drawWrappedText(void *, u8 *);
void setTextFont(void *, void *);
void setTextRect(TextWriter *, TextRect *);
void initTextWriter(TextWriter *);
void drawTextLabel(TextLabel *);
void initPrefixedTextLabel(TextLabel *, void *, TextPoint *, void *, void *);
u8 *getLocalizedString(void *);
void formatString(CostText *, u8 *, s32);

static inline void setRect(TextRect *rect, s32 x, s32 y, s32 w, s32 h)
{
    rect->x = x;
    rect->y = y;
    rect->w = w;
    rect->h = h;
}

static inline void moveRect(TextRect *rect, s32 x, s32 y)
{
    rect->x = x;
    rect->y = y;
}

static inline void setSpriteHidden(ScreenSprite *sprite, u8 hidden)
{
    sprite->unk24 = hidden;
}

/**
 * Draws the screen of a vendor who sells a trading card or a round of a minigame: the player's gem count,
 * the price (or "Not Enough Gems!" after a failed purchase) and the options buy, view cards and cancel.
 * The selected option gets the highlighted font. The gem icon only shows next to a visible price.
 */
void drawVendorScreen(VendorScreen *screen)
{
    TextLabel gemCountLabel;
    TextWriter writer;
    TextPoint gemCountPos = gVendorGemCountPos;

    initPrefixedTextLabel(&gemCountLabel, screen->gemCountText, &gemCountPos, gButtonPromptFont, gVendorLabelPrefix);
    drawTextLabel(&gemCountLabel);
    initTextWriter(&writer);
    if (screen->selectedOption == VENDOR_OPTION_BUY) {
        if (screen->offer->price != 0) {
            if (screen->notEnoughGems) {
                setSpriteHidden(screen->gemIcon, TRUE);
                {
                    TextPoint messagePos = gVendorNotEnoughGemsPos;
                    TextLabel message;
                    initPrefixedTextLabel(&message, getLocalizedString(gStringNotEnoughGems), &messagePos, gButtonPromptFont, gVendorLabelPrefix);
                    drawTextLabel(&message);
                    message.vtable = gBaseObjectVtable;
                }
            } else {
                screen->gemIcon->unk24 = screen->notEnoughGems;
                {
                    TextRect costRect;
                    CostText costText;
                    setRect(&costRect, 28, 44, 240, 160);
                    setTextRect(&writer, &costRect);
                    formatString(&costText, getLocalizedString(gStringCost), screen->offer->price);
                    setTextFont(&writer, gButtonPromptFont);
                    drawWrappedText(&writer, (u8 *)costText.text);
                }
            }
        } else {
            setSpriteHidden(screen->gemIcon, TRUE);
        }
        setTextFont(&writer, gButtonPromptFont);
    } else {
        setTextFont(&writer, gUnselectedOptionFont);
    }
    {
        TextRect optionRect;
        setRect(&optionRect, 32, 80, 240, 160);
        setTextRect(&writer, &optionRect);
        switch (screen->offer->kind) {
        case VENDOR_SELLS_CARD:
            drawWrappedText(&writer, getLocalizedString(gStringBuyCard));
            break;
        case VENDOR_SELLS_VASE_SHUFFLE:
            drawWrappedText(&writer, getLocalizedString(gStringPlayVaseShuffle));
            break;
        case VENDOR_SELLS_MYSTERY_GAME:
            drawWrappedText(&writer, getLocalizedString(gStringPlayMysteryGame));
            break;
        case VENDOR_SELLS_SPIN_THE_WHEEL:
            drawWrappedText(&writer, getLocalizedString(gStringPlaySpinTheWheel));
            break;
        }

        if (screen->selectedOption == VENDOR_OPTION_VIEW_CARDS)
            setTextFont(&writer, gButtonPromptFont);
        else
            setTextFont(&writer, gUnselectedOptionFont);
        moveRect(&optionRect, 32, 104);
        setTextRect(&writer, &optionRect);
        drawWrappedText(&writer, getLocalizedString(gStringViewCards));

        if (screen->selectedOption == VENDOR_OPTION_CANCEL)
            setTextFont(&writer, gButtonPromptFont);
        else
            setTextFont(&writer, gUnselectedOptionFont);
        moveRect(&optionRect, 32, 128);
        setTextRect(&writer, &optionRect);
        drawWrappedText(&writer, getLocalizedString(gStringCancel));
    }
    drawScreenObjects(screen);
    writer.vtable = gBaseObjectVtable;
    gemCountLabel.vtable = gBaseObjectVtable;
}

extern "C" {
struct Rect { s32 x, y, w, h; Rect(s32 a, s32 b, s32 c, s32 d) : x(a), y(b), w(c), h(d) {} };
struct Drawable { virtual void unused1(); virtual void unused2(); virtual void draw(); };
struct DrawableList { s32 unk0; Drawable **items; s32 unk8; s32 count; Drawable *at(s32 i) { return items[i]; } s32 size() const { return count; } };
struct TradingCard { void *name; s32 unk4, picture; };

enum MysteryGameState {
    MYSTERY_GAME_LOWER_COVERS,
    MYSTERY_GAME_CHOOSE,
    MYSTERY_GAME_REVEAL,
    MYSTERY_GAME_WON_CARD,
    MYSTERY_GAME_WON_GEMS,
    MYSTERY_GAME_LOST,
    MYSTERY_GAME_EXIT
};

struct MysteryGame {
    u8 unk0[0x50];
    DrawableList *covers;
    u8 unk54[0xC];
    s32 gemPrize;
    s32 cardPrize;      /* index into gTradingCards */
    u32 state;          /* enum MysteryGameState */
    s32 unk6C;
    s32 firstDrawn;     /* index of the cover drawn before all others */
    s32 lastDrawn;      /* index of the cover drawn after all others */
};

/* Button glyph in the game's font; it replaces the glyph that starts gTextBack. */
#define GLYPH_CONFIRM_BUTTON 0x84

extern char gTextYouDidIt[], gTextBetterLuckNextTime[], gTextGemCount[], gTextBack[], gTextCard[];
extern char gMessageFont[], gButtonPromptFont[];
extern char gMysteryGameMessageStyle[], gMysteryGameCardNameFormat[], gMysteryGameStringFormat[], gMysteryGameButtonStyle[];
extern TradingCard gTradingCards[];
void drawScreenObjects(MysteryGame *game);
void drawMysteryGameText(MysteryGame *game, char *text, Rect area, void *font, void *style);
char *getLocalizedString(void *textId);
void formatString(char *buf, const char *fmt, ...);

/**
 * Draws one frame of the Mystery Game, where the player picks a cover hiding a trading card, gems or nothing.
 * Once a cover has been revealed it prints the result, the prize if any, and the "Back" button prompt.
 * The covers are then drawn in order, with firstDrawn and lastDrawn at either end, followed by the other objects.
 */
void drawMysteryGame(MysteryGame *game) {
    switch (game->state) {
    case MYSTERY_GAME_LOWER_COVERS:
    case MYSTERY_GAME_CHOOSE:
    case MYSTERY_GAME_REVEAL:
    case MYSTERY_GAME_EXIT:
        break;
    case MYSTERY_GAME_WON_CARD: {
        drawMysteryGameText(game, getLocalizedString(gTextYouDidIt), Rect(0, 32, 240, 160), gMessageFont, gMysteryGameMessageStyle);
        char text[64];
        formatString(text, gMysteryGameCardNameFormat, getLocalizedString(gTradingCards[game->cardPrize].name), getLocalizedString(gTextCard));
        drawMysteryGameText(game, text, Rect(0, 64, 240, 160), gMessageFont, gMysteryGameMessageStyle);
        formatString(text, gMysteryGameStringFormat, getLocalizedString(gTextBack));
        text[0] = GLYPH_CONFIRM_BUTTON;
        drawMysteryGameText(game, text, Rect(3, 140, 240, 160), gButtonPromptFont, gMysteryGameButtonStyle);
        break;
    }
    case MYSTERY_GAME_WON_GEMS: {
        drawMysteryGameText(game, getLocalizedString(gTextYouDidIt), Rect(0, 32, 240, 160), gMessageFont, gMysteryGameMessageStyle);
        char text[64];
        formatString(text, getLocalizedString(gTextGemCount), game->gemPrize);
        drawMysteryGameText(game, text, Rect(0, 64, 240, 160), gMessageFont, gMysteryGameMessageStyle);
        formatString(text, gMysteryGameStringFormat, getLocalizedString(gTextBack));
        text[0] = GLYPH_CONFIRM_BUTTON;
        drawMysteryGameText(game, text, Rect(3, 140, 240, 160), gButtonPromptFont, gMysteryGameButtonStyle);
        break;
    }
    case MYSTERY_GAME_LOST: {
        drawMysteryGameText(game, getLocalizedString(gTextBetterLuckNextTime), Rect(0, 32, 240, 160), gMessageFont, gMysteryGameMessageStyle);
        char text[32];
        formatString(text, gMysteryGameStringFormat, getLocalizedString(gTextBack));
        text[0] = GLYPH_CONFIRM_BUTTON;
        drawMysteryGameText(game, text, Rect(3, 140, 240, 160), gButtonPromptFont, gMysteryGameButtonStyle);
        break;
    }
    }
    game->covers->at(game->firstDrawn)->draw();
    for (s32 i = 0; i < game->covers->size(); i++) {
        if (i != game->firstDrawn && i != game->lastDrawn)
            game->covers->at(i)->draw();
    }
    game->covers->at(game->lastDrawn)->draw();
    drawScreenObjects(game);
}
}

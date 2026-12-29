typedef struct { s32 x, y; } Vec7A;
typedef struct { s16 delta, index; void (*fn)(void *); } VEnt7A;
typedef struct { VEnt7A *vt; } Elem7A;
typedef struct {
    u8 pad0[0x38];
    u8 active;
    Elem7A *elem;
    s32 level;
    s32 sel;
    void *f48;
    u8 pad4C[0x10];
    void **items;
    Elem7A *f60;
} Obj7A;

extern u8 gButtonPromptFont[];
extern const char D_0803CAFC[];
extern const Vec7A D_0803CB04;
extern const Vec7A D_0803CB0C;
extern const char *const D_0803CB24[];
extern const s32 gCardCategoryByKind[];
extern const char D_080D2CA8[];
extern const char D_080D2CFC[];

u8 hasEverHadCard(void *, s32);
u8 hasCard(void *, s32);
void drawCardPreviewSprite(void *);
const char **getCardNameId(void *);
s32 getHighlightedCardId(Obj7A *);
void *getHighlightedCard(Obj7A *);
void drawVisibleCardGrid(Obj7A *);
void drawText(void *, char *, Vec7A *, s32);
s32 getStringWidth(void *, char *);
void drawScreenObjects(Obj7A *);
char *getLocalizedString(const char *);
s32 formatString(char *, const char *, ...);

/**
 * Draws the card album screen: when a card is open it draws the trade popup, the selected card
 * preview, and the category label; otherwise it draws the card grid, cursor, and screen objects.
 * Always draws the highlighted card's name (or the unknown placeholder) centered at the top.
 */
void drawCardAlbum(Obj7A *o) {
    if (o->active) {
        char buf[0x40];
        Vec7A pos;
        if (o->elem != NULL) {
            o->elem->vt[3].fn((u8 *)o->elem + o->elem->vt[3].delta);
        }
        drawCardPreviewSprite(o->items[o->sel]);
        formatString(buf, D_0803CAFC, getLocalizedString(D_080D2CA8),
                     getLocalizedString(D_0803CB24[gCardCategoryByKind[o->level] - 1]));
        pos = D_0803CB04;
        pos.x -= getStringWidth(gButtonPromptFont, buf) / 2;
        drawText(gButtonPromptFont, buf, &pos, 0);
    } else {
        drawVisibleCardGrid(o);
        o->f60->vt[3].fn((u8 *)o->f60 + o->f60->vt[3].delta);
        drawScreenObjects(o);
    }
    {
        Vec7A pos = D_0803CB0C;
        s32 n = getHighlightedCardId(o);
        const char *id;
        char *s;
        if (hasCard(o->f48, n) || hasEverHadCard(o->f48, n)) {
            id = *getCardNameId(getHighlightedCard(o));
        } else {
            id = D_080D2CFC;
        }
        s = getLocalizedString(id);
        pos.x -= getStringWidth(gButtonPromptFont, s) / 2;
        drawText(gButtonPromptFont, s, &pos, 0);
    }
}

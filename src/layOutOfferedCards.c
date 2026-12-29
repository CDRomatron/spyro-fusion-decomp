typedef struct
{
    s32 x;
    s32 y;
} Vec2i;
typedef struct
{
    u8 b[12];
} Entry12;
typedef struct
{
    u8 b;
} __attribute__((packed)) Byte1;
typedef struct
{
    u8 pad0[0x38];
    s32 *cardBitmasks;
    s32 cardCount[2];
    s32 cardSprites[2][5];
    s32 cursorSprite;
    s32 cursorIndex;
    s32 selectedSide;
    u8 pad78[9];
    u8 active;
} CardTradeScreenObj;
extern s32 testBit(s32, s32);
extern s32 allocateObject(s32);
extern s32 initCardSprite(s32, Entry12 *, s32, s32, Byte1, Vec2i *);
extern s32 initSpriteAnimation(s32, void *);
extern s32 initSprite(s32, s32, void *);
extern Entry12 gTradingCards[];
extern u8 gCardCursorAnimation[];
extern u8 gCardAlbumOrigin[];
static inline Byte1 MkByte1(u8 v) { Byte1 r; r.b = v; return r; }
static inline Byte1 MkOne(void) { Byte1 r; r.b = 1; return r; }
static inline void SetB(Byte1 *p, u8 v) { p->b = v; }

/**
 * Lays out the offered trading cards for both trade sides, creating a sprite for each selected card and positioning the cards in rows.
 * Also creates the card-selection cursor and initializes cursor/selection state for the trade screen.
 */
void layOutOfferedCards(CardTradeScreenObj *o)
{
    s32 i;
    s32 j;
    s32 a;
    Byte1 one;
    for (i = 0; i <= 1; i++)
    {
        Vec2i v = {0, 0};
        do { v.x = (i) ? (0xC0) : (0x30); v.y = (i) ? (0x78) : (0x24); } while (0);
        o->cardCount[i] = 0;
        for (j = 0; j <= 0xC7; j++)
        {
            if ((u8) testBit(o->cardBitmasks[i], j))
            {
                o->cardSprites[i][o->cardCount[i]++] = initCardSprite(allocateObject(0x3C), &gTradingCards[j], 1, 1, ({ Byte1 t; t.b = 1; *&t; }), &v);
                if (i)
                {
                    v.x -= 0x14;
                }
                else
                {
                    v.x += 0x14;
                }
            }
        }

    }

    a = allocateObject(0x28);
    o->cursorSprite = initSprite(a, initSpriteAnimation(allocateObject(0x3C), gCardCursorAnimation), gCardAlbumOrigin);
    o->selectedSide = 0;
    o->cursorIndex = 0;
    if (o->cardCount[0] == 0)
    {
        o->selectedSide = 1;
    }
    o->active = 1;
}

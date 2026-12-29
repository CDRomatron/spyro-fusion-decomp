typedef struct { s32 base; s32 range; s32 f8; s32 fC; } Item;
typedef struct { Item *items; } Tbl;
typedef struct {
    u32 vt;
    u8 pad4[0x34];
    s32 f38;
    u8 pad3C[0x20];
    s32 f5C[3];
    s32 f68[3];
    u8 f74[1];
} Obj;
s32 getRandomNumber(void);
void intToString(s32, void *, s32);
s32 modulo(s32, s32);
s32 sub_08006BD4(Obj *, Tbl *);
void sub_08006C5C(Obj *, s32);
u8 hasCard(s32, s32);
void initMoviePlayback(s32, s32, s32, s32);
void sub_0800B008(s32, s32, s32, s32);
s32 sub_0800B164(s32);
void sub_0800C568(Obj *, s32);
s32 getCardCollection(s32);
s32 getGemCount(s32);
s32 getGameProgress(void);
s32 sub_08034BFC(void);
s32 allocateObject(s32);

#define ROLL() { s32 *pa; s32 *dst; Item *it; Item *base; s32 r; \
    k = sub_08006BD4(shop, cardTable); \
    r = getRandomNumber(); \
    pa = shop->f5C; dst = pa + i; \
    base = cardTable->items; it = (Item *)((k << 4) + (s32)base); \
    *dst = it->base + modulo(r, it->range); \
    vals[i] = *dst; }

/**
 * Initializes the card shop screen: rolls three random card offers (rerolling duplicates),
 * sets each price to zero if already owned, then sets up shop graphics and gem count text.
 */
Obj *initCardShop(Obj *shop, Tbl *cardTable) {
    s32 vals[3];
    s32 i;
    s32 j;
    s32 k;
    s32 r;
    u8 *gemText;

    sub_0800C568(shop, 0x3C);
    shop->vt = 0x02001F08;
    shop->f38 = 0;
    for (i = 0; i <= 2; i++) {
        ROLL()
        for (j = 0; j < i; j++) {
            if (vals[j] == shop->f5C[i]) {
                do {
                    ROLL()
                    j = -1;
                } while (vals[j] == shop->f5C[i]);
            }
        }
        if (hasCard(getCardCollection(getGameProgress()), shop->f5C[i]))
            shop->f68[i] = 0;
        else
            shop->f68[i] = cardTable->items[k].f8;
        gemText = shop->f74;
    }
    shop->f38 = sub_0800B164(allocateObject(0x2BC));
    initMoviePlayback(shop->f38, 0x0899CA40, 0x0600A000, 0xF0);
    sub_0800B008(shop->f38, sub_08034BFC(), 0x06000000, 0xF0);
    intToString(getGemCount(getGameProgress()), gemText, 0xA);
    sub_08006C5C(shop, 0);
    return shop;
}

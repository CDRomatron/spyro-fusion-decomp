typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 pad[0x40]; s32 category; s32 openCardIndex; s32 collection; s32 tradeSelection; s32 newCards; u8 pad2[4]; s32 cardCount; void **cards; } CardAlbumLike;
typedef void (*Fn)(void *, s32);
typedef struct { u8 pad[8]; s16 delta; u16 pad2; Fn fn; } VTable;
typedef struct { VTable *vt; } VObj;
typedef struct { s32 a; s32 b; s32 category; } TradingCardEntry;
extern TradingCardEntry gTradingCards[200];
extern u8 gCardAlbumOrigin[];
void sub_08036DA4(void *);
void *sub_08036DAC(s32);
void *allocateObject(s32);
u8 testBit(s32, s32);
u8 hasEverHadCard(s32, s32);
s32 hasCard(s32, s32);
void sub_08007674(void *, s32);
void setCardSelectedForTrade(void *, s32);
void *initCardSprite(void *, void *, s32, s32, Byte1, void *);

/**
 * Rebuilds the card album's visible card list for the selected category, recreating sprites
 * and restoring trade-selection/new markers. Returns the number of cards in the category.
 */
s32 loadCardAlbumCategory(CardAlbumLike *album)
{
  s32 i, cardCount, cardIndex;
  if (album->cards != 0) {
    s32 j;
    for (j = 0; j < album->cardCount; j++) {
      VObj *card = (VObj *)album->cards[j];
      if (card != 0) {
        VTable *vtable = card->vt;
        vtable->fn((u8 *)card + vtable->delta, 3);
      }
    }
    if (album->cards != 0) sub_08036DA4(album->cards);
    album->cards = 0;
  }
  cardCount = 0;
  {
    s32 j;
    for (j = 0; j < 200; j++)
      if (gTradingCards[j].category == album->category) cardCount++;
  }
  album->cardCount = cardCount;
  album->cards = sub_08036DAC(cardCount * 4);
  cardIndex = 0;
  for (i = 0; i < 200; i++) {
    if (gTradingCards[i].category == album->category) {
      void **dest = &album->cards[cardIndex];
      void *alloc = allocateObject(0x3C);
      s32 owned = hasCard(album->collection, i);
      Byte1 everHad = {hasEverHadCard(album->collection, i)};
      *dest = initCardSprite(alloc, &gTradingCards[i], 1, owned, everHad, gCardAlbumOrigin);
      if (album->tradeSelection != 0 && testBit(album->tradeSelection, i) != 0) setCardSelectedForTrade(album->cards[cardIndex], 1);
      if (album->newCards != 0 && testBit(album->newCards, i) != 0) sub_08007674(album->cards[cardIndex], 1);
      cardIndex++;
    }
  }
  album->openCardIndex = 0;
  return cardCount;
}

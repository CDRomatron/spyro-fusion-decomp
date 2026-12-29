typedef struct { s32 x; s32 y; } Vec2;
typedef struct { s32 pad0[3]; s32 humanPlayerIndex; s32 playerCount; s32 winnerIndex; s32 cardIds[4]; s32 characterIds[4]; } CardWagerState;
typedef struct { void *vtable; u8 pad4[0x34]; s32 cardSprites[4]; s32 displayOrder[4]; s32 f58; } CardWagerResultsScreen;
extern u8 gCardWagerResultsVtable;
extern u8 gNewCards;
extern CardWagerState gCardWager;
extern s32 gWagerCharacterAnimations[];
extern s32 gWagerPlayerAnimations[];
extern u8 gTradingCards[];
void initMenu(CardWagerResultsScreen *);
s32 allocateObject(s32);
s32 initSpriteAnimation(s32, s32);
s32 initSprite(s32, s32, Vec2 *);
void addScreenObject(CardWagerResultsScreen *, s32, s32);
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Byte1;
s32 initCardSprite(s32, void *, s32, s32, Byte1, Vec2 *);
void *getGameProgress(void);
void *getCardCollection(void *);
u8 hasCard(void *, s32);
void addCard(void *, s32);
void setBit(void *, s32);
void removeCard(void *, s32);

/**
 * Initializes the card wager results screen: lays out each participant's character and player icons,
 * shows any wagered cards, and awards or removes cards from the human player's collection based on the outcome.
 */
void *initCardWagerResults(CardWagerResultsScreen *screen, void *unused)
{
  Vec2 *new_var2;
  Vec2 pos1;
  s32 new_var;
  Vec2 pos2;
  s32 i;
  s32 j;
  initMenu(screen);
  screen->vtable = &gCardWagerResultsVtable;
  screen->f58 = 0;
  for (j = 3; j >= 0; j--) screen->cardSprites[j] = 0;
  for (i = 0; i < gCardWager.playerCount; i++)
  {
    s32 a;
    if (gCardWager.winnerIndex == i)
    {
      if (screen || (&gCardWager)) screen->displayOrder[i] = 0;
      else screen->displayOrder[i] = 0;
    }
    else if (i > gCardWager.winnerIndex) screen->displayOrder[i] = i;
    else screen->displayOrder[i] = i + 1;
    new_var2 = &pos1;
    {
      Vec2 t = {0x18, (screen->displayOrder[i] * 37) + 0x1C};
      pos1 = t;
    }
    {
      Vec2 t = {pos1.x + 0x1C, pos1.y};
      pos2 = t;
    }
    a = allocateObject(0x28);
    addScreenObject(screen, initSprite(a, initSpriteAnimation(allocateObject(0x3C), gWagerCharacterAnimations[gCardWager.characterIds[i]]), new_var2), 1);
    a = allocateObject(0x28);
    addScreenObject(screen, initSprite(a, initSpriteAnimation(allocateObject(0x3C), gWagerPlayerAnimations[i]), &pos2), 1);
    if (gCardWager.cardIds[i] >= 0)
    {
      s32 *q = screen->cardSprites;
      s32 *slot = &q[i];
      s32 r;
      r = initCardSprite(new_var = allocateObject(0x3C), &gTradingCards[gCardWager.cardIds[i] * 12], 1, 1, (Byte1){{1},{}}, &pos2);
      *slot = r;
      addScreenObject(screen, r, 1);
      if ((&gCardWager)->winnerIndex == gCardWager.humanPlayerIndex)
      {
        if (!hasCard(getCardCollection(getGameProgress()), gCardWager.cardIds[i]))
        {
          addCard(getCardCollection(getGameProgress()), gCardWager.cardIds[i]);
          setBit(&gNewCards, gCardWager.cardIds[i]);
        }
      }
      if ((gCardWager.winnerIndex != gCardWager.humanPlayerIndex) && (i == gCardWager.humanPlayerIndex))
      {
        removeCard(getCardCollection(getGameProgress()), gCardWager.cardIds[i]);
      }
    }
  }
  return screen;
}

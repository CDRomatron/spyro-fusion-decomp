typedef struct 
{
  s32 x;
  s32 y;
} Pair;
typedef struct 
{
  u8 pad00[0x3C];
  s32 cardCounts[2];
  s32 cards[2][5];
  u8 *cursor;
  s32 selectedCard;
  s32 selectedRow;
  u8 pad78[8];
  u8 showingCardName;
  volatile u8 cardsLaidOut;
} Obj;
extern s32 gBaseObjectVtable;
extern s32 gButtonPromptFont;
extern s32 gOfferedCardNamePosition;
extern s32 D_080D2CDC;
void sub_08000278(void *, s32);
void drawCardPreviewSprite(s32);
s32 *getCardNameId(s32);
void drawScreenObjects(void *);
s32 getLocalPlayerId(void);
s32 getLocalizedString(s32);
s32 getStringWidth(void *, s32);
void drawText(void *, s32, void *, s32);
void drawCardCellSprite(s32);
void initTextLabel(void *, s32, void *, s32);
void drawTextLabel(void *);

/**
 * Draws the trading offers panel, showing the selected card name or screen objects and each
 * offered card when laid out, or a waiting label before the offers are ready.
 */
void drawTradeOffersPanel(Obj *panel)
{
  u8 labelBuf[0x128];
  Pair textPos;
  Pair labelPos;
  u8 *cursorSprite;
  s32 side;
  s32 slot;
  s32 nameStr;
  s32 textWidth;
  s32 localized;
  s32 y;

  if (panel->cardsLaidOut != 0)
  {
    if (panel->showingCardName != 0)
    {
      drawCardPreviewSprite(panel->cards[panel->selectedRow][panel->selectedCard]);
      nameStr = getLocalizedString(*getCardNameId(panel->cards[panel->selectedRow][panel->selectedCard]));
      textPos = *((Pair *) (&gOfferedCardNamePosition));
      textWidth = getStringWidth(&gButtonPromptFont, nameStr);
      textPos.x -= textWidth / 2;
      drawText(&gButtonPromptFont, nameStr, &textPos, 0);
    }
    else
    {
      drawScreenObjects(panel);
    }
    for (side = 0; side <= 1; side++)
    {
      for (slot = 0; slot < panel->cardCounts[side]; slot++)
      {
        drawCardCellSprite(panel->cards[side][slot]);
      }
    }
    cursorSprite = panel->cursor;
    sub_08000278(cursorSprite + (*((s16 *) ((*((u8 **) cursorSprite)) + 0x18))), *((s32 *) ((*((u8 **) cursorSprite)) + 0x1C)));
    return;
  }
  if (getLocalPlayerId() != 0)
    y = 0x24;
  else
    y = 0x78;
  {
    Pair zero = {0, 0};
    zero.y = y;
    labelPos = zero;
  }
  localized = getLocalizedString((s32) (&D_080D2CDC));
  initTextLabel(labelBuf, localized, &labelPos, (s32) (&gButtonPromptFont));
  drawTextLabel(labelBuf);
  drawScreenObjects(panel);
  *((void **) labelBuf) = (void *) 0x02000F70;
}

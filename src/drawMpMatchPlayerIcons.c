typedef struct { s32 x; s32 y; } Vec2;
typedef struct { u8 b[0x38]; } Sprite;
extern Vec2 gMpPlayerHudPositions[];
extern u8 gMpPlayerHudFlags[];
extern s32 gMpPlayerIconAnimIds[];
extern s32 gMpPlayerStatusAnimIds[];
extern u8 gSpriteDefaultScale[];
extern u8 gMpMatchState[];
extern s32 gMpPlayerSpriteBases[];
s32 getMpSpriteDataPtr(s32, s32);
s32 getMpMatchPlayerCount(void *);
s32 getMpMatchPlayerId(void *, s32);
void initMpSpriteAnimation(Sprite *, s32);
void sub_08F7065C(Sprite *, Vec2 *, void *, void *, s32);
void sub_08F7070C(Sprite *, u8);
void sub_08F70730(Sprite *, u8);
void setMpSpriteDataPtr(Sprite *, s32);
void sub_08F78E54(Sprite *, s32);

/**
 * Draws each multiplayer match player's character icon and status badge sprites
 * at their HUD positions, offsetting the top-row icons slightly upward.
 */
void drawMpMatchPlayerIcons(void *arg0)
{
  Sprite playerSprite;
  Sprite badgeSprite;
  Vec2 iconPos;
  Vec2 pos;
  s32 playerIndex;
  for (playerIndex = 0; playerIndex < getMpMatchPlayerCount(gMpMatchState); playerIndex++)
  {
    pos = *(Vec2 *)(playerIndex * 8 + (u8 *)gMpPlayerHudPositions);
    initMpSpriteAnimation(&playerSprite, gMpPlayerIconAnimIds[getMpMatchPlayerId(gMpMatchState, playerIndex)]);
    setMpSpriteDataPtr(&playerSprite, getMpSpriteDataPtr(gMpPlayerSpriteBases[playerIndex], 1));
    iconPos = pos;
    if (playerIndex <= 1)
      iconPos.y -= 3;
    sub_08F7065C(&playerSprite, &iconPos, gSpriteDefaultScale, gSpriteDefaultScale, 0);
    initMpSpriteAnimation(&badgeSprite, gMpPlayerStatusAnimIds[playerIndex]);
    sub_08F7070C(&badgeSprite, gMpPlayerHudFlags[playerIndex * 2]);
    sub_08F70730(&badgeSprite, (0, gMpPlayerHudFlags)[playerIndex * 2 + 1]);
    sub_08F7065C(&badgeSprite, &pos, gSpriteDefaultScale, gSpriteDefaultScale, 0);
    sub_08F78E54(&badgeSprite, 2);
    sub_08F78E54(&playerSprite, 2);
  }
}

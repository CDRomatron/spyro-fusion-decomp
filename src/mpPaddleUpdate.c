extern s32 D_03002E68;
extern u8 gMpSession[];
extern u8 D_0200E6E8[];
extern u8 D_0200E6EC[];

typedef struct { u8 f0 : 1; u8 f1 : 7; } B8;

s32 mpGetAnimation(s32, s32);
s32 mpGetObjectPlayerId(u8 *);
void sub_08F90840(u8 *, s32 *);
void mpPaddleUpdateActionCharge(u8 *, s32 *);
void updateMpPlayerSpriteAnimation(u8 *);
void mpPaddleUpdateHeldSprite(u8 *, s32 *);
void mpSetPlayerLives(u8 *, s32, s32);
s32 mpGetPlayerLives(u8 *, s32);
s32 *mpGetPlayerData(u8 *, s32);
void mpSetSpritePalette(void *, s32);
void sub_08F9625C(void *);
void sub_08F96CE0(u8 *);

/**
 * Updates a multiplayer paddle each frame: applies movement and action-charge input,
 * updates sprites, applies hit damage to player lives, and refreshes the paddle palette.
 */
void mpPaddleUpdate(u8 *paddle) {
    s32 scratch[5];
    u8 *mainSprite, *sprite54, *sprite8C;
    s32 *animContext;
    u32 *flags;
    s32 *timer;
    s32 *movementInput, *spriteInput;
    s32 prevTimer;
    u8 *session = gMpSession;
    scratch[3] = mpGetPlayerData(session, *(s32 *)(paddle + 0xC4))[1];
    scratch[4] = mpGetPlayerData(session, *(s32 *)(paddle + 0xC4))[3];
    prevTimer = *(s32 *)(paddle + 0xF0);
    movementInput = &scratch[3];
    spriteInput = &scratch[4];
    flags = (u32 *)(paddle + 0xC8);
    timer = (s32 *)(paddle + 0xE4);
    mainSprite = paddle + 0x1C;
    sprite54 = mainSprite + 0x38;
    sprite8C = sprite54 + 0x38;
    if (*(s32 *)(paddle + 0xF0) != 0) {
        scratch[0] = 0;
        *movementInput = 0;
        *spriteInput = 0;
    }
    sub_08F90840(paddle, movementInput);
    mpPaddleUpdateActionCharge(paddle, movementInput);
    mpPaddleUpdateHeldSprite(paddle, spriteInput);
    updateMpPlayerSpriteAnimation(paddle);
    if (((B8 *)flags)->f0) {
        s32 playerId = mpGetObjectPlayerId(paddle);
        mpSetPlayerLives(session, playerId, mpGetPlayerLives(session, mpGetObjectPlayerId(paddle)) - 1);
    }
    prevTimer = --*timer;
    animContext = &D_03002E68;
    if (prevTimer == 0)
        *(s32 *)(paddle + 0xE0) = -1;
    {
        s32 playerIndex;
        u32 animMask;
        u32 maskedFlags = *flags;
        animMask = 0x1FFFE;
        maskedFlags &= animMask;
        playerIndex = *(s32 *)(paddle + 0xC4);
        if (maskedFlags)
            mpSetSpritePalette(mainSprite, mpGetAnimation(*animContext, maskedFlags = D_0200E6E8[playerIndex]));
        else
            mpSetSpritePalette(mainSprite, mpGetAnimation(*animContext, maskedFlags = D_0200E6EC[playerIndex]));
    }
    sub_08F9625C(sprite54);
    sub_08F9625C(sprite8C);
    sub_08F96CE0(paddle);
}

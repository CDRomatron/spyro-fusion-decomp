extern u16 mpRandomBelow(s32 *, s32);
void sub_08F90C04();
void *mpInitMinigame(void *, s32, s32, s32);
s32 mpGetSessionPlayerCount(u8 *);
void mpSetPlayerScore(u8 *, s32, s32);
s32 mpGetPlayerScore(u8 *, s32);
extern u8 gMpSession[];
extern u32 D_0200E8AC[];
struct ZTail { u8 pad[0x108]; s32 a, b; };

static inline void SetMode(s32 obj, s32 mode) { sub_08F90C04(obj, mode, -1); }

/**
 * Initializes minigame case 7: seeds two random values, gives each player a base score plus a
 * per-type bonus, and enables a special mode for player types 3 and 5.
 */
u8 *initRandomBonusMinigame(u8 *game, s32 localPlayerId, s32 playerCount) {
    s32 i, j, score, playerType;
    u32 *seedPtr;

    mpInitMinigame(game, localPlayerId, playerCount, 5);
    *(s32 **)game = (s32 *)0x030009CC;
    seedPtr = (u32 *)(game + 0x100);
    *seedPtr = (u16)(s32)mpRandomBelow(game + 0x18, 0x12C);
    seedPtr = (u32 *)(game + 0x104);
    *seedPtr = (u16)(s32)mpRandomBelow(game + 0x18, 0x708);
    ((struct ZTail *)game)->a = 0;
    ((struct ZTail *)game)->b = 0;

    i = 0;
    goto test1;
loop1:
    mpSetPlayerScore(gMpSession, i, 0xA);
    i++;
test1:
    if (i < mpGetSessionPlayerCount(gMpSession)) goto loop1;

    j = 0;
    goto test2;
loop2:
    score = mpGetPlayerScore(gMpSession, j) + D_0200E8AC[*(s32 *)(gMpSession + 0x2C + j * 4)];
    mpSetPlayerScore(gMpSession, j, score);
    playerType = *(s32 *)(gMpSession + 0x2C + j * 4);
    if (playerType == 3 || playerType == 5) {
        SetMode(*(s32 *)(*(u8 **)(game + 0x38) + j * 4), 1);
    }
    j++;
test2:
    if (j < mpGetSessionPlayerCount(gMpSession)) goto loop2;

    return game;
}

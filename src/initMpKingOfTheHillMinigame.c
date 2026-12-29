typedef struct { s32 x; s32 y; s32 w; s32 h; } Rect;
struct MpObjectArray { s32 unk0; u8 **data; s32 unk8; s32 count; };
typedef struct {
    void *vtable;
    u8 pad4[0x18];
    Rect bounds;
    u8 pad2C[8];
    struct MpObjectArray objects;
    u8 pad44[0x100 - 0x44];
    s32 centerX;
    s32 centerY;
    s32 unk108[4];
} MpKingOfTheHillMinigame;
typedef struct { u8 pad[0x2C]; s32 idx[4]; } MpSession;
extern MpSession gMpSession;
extern s32 D_0200E8DC[];
void mpInitMinigame(void *game, s32 localPlayer, s32 playerCount, s32 minigameId);
s32 mpGetObjectPlayerId(u8 *obj);
s32 mpIsWithinDistance(s32 *point, u8 *objPos, s32 distanceSq);
void mpSetPlayerStatus(MpSession *session, s32 player, s32 status);
s32 mpGetPlayerScore(MpSession *session, s32 player);
void mpSetPlayerScore(MpSession *session, s32 player, s32 score);
s32 mpGetSessionPlayerCount(MpSession *session);

static inline void SetMid(s32 pos, s32 size, s32 *out) { *out = pos + size / 2; }

/**
 * Initializes the MP King of the Hill minigame: computes the hill center,
 * marks which players start inside it, applies handicap score bonuses, and
 * clears per-player state.
 */
MpKingOfTheHillMinigame *initMpKingOfTheHillMinigame(MpKingOfTheHillMinigame *game, s32 localPlayer, s32 playerCount)
{
    s32 i;
    s32 j;
    Rect *bounds;
    struct MpObjectArray *objects;
    mpInitMinigame(game, localPlayer, playerCount, 0);
    game->vtable = (void *)0x03000A3C;
    bounds = &game->bounds;
    SetMid(game->bounds.x, bounds->w, &game->centerX);
    SetMid(bounds->y, bounds->h, &game->centerY);
    i = 0;
    objects = &game->objects;
    for (; i < objects->count; i++) {
        u8 *obj = objects->data[i];
        s32 playerId = mpGetObjectPlayerId(obj);
        mpSetPlayerStatus(&gMpSession, playerId, mpIsWithinDistance(&game->centerX, obj + 4, 0x7C00));
    }
    for (j = 0; j < mpGetSessionPlayerCount(&gMpSession); j++) {
        mpSetPlayerScore(&gMpSession, j, mpGetPlayerScore(&gMpSession, j) + D_0200E8DC[gMpSession.idx[j]]);
        game->unk108[j] = 0;
    }
    return game;
}

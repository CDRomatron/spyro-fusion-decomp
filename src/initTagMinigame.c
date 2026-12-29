extern u8 D_03000D1C[];
struct D2158 { u8 pad[0x2C]; s32 types[4]; };
extern struct D2158 gMpSession;
void mpInitMinigame(void *game, s32 localPlayer, s32 playerCount, s32 minigameId);
s32 mpGetSessionPlayerCount(void *session);
void mpSetPlayerLives(void *session, s32 player, s32 lives);
void sub_08F90C04(void *obj, s32 mode, s32 timer);
void mpMemset(void *dst, s32 value, s32 size);
void mpPaddleSelectRandomTarget(void *game, u8 *excludeMask);

struct TagMinigame { void *vtable; u8 pad[0x34]; void **items; u8 pad2[0xC4]; s32 field100; s32 field104; };

static inline void SetTagPlayerLives(void *session, s32 player) { mpSetPlayerLives(session, player, 300); }

/**
 * Initializes the Tag multiplayer minigame: sets up the shared minigame state,
 * gives each player starting lives, configures per-player paddle/object modes
 * from the session type table, then picks an initial random target.
 */
void *initTagMinigame(struct TagMinigame *game, s32 localPlayer, s32 playerCount)
{
    s32 i;
    struct D2158 *session;
    u8 excludeMask[4];
    mpInitMinigame(game, localPlayer, playerCount, 2);
    game->vtable = D_03000D1C;
    game->field100 = 0;
    game->field104 = 0;
    i = 0;
    goto t1;
l1:
    SetTagPlayerLives(session, i);
    i++;
t1:
    session = &gMpSession;
    if (i < mpGetSessionPlayerCount(session)) goto l1;
    mpMemset(excludeMask, 0, 4);
    {
        struct D2158 *session2;
        s32 j = 0;
        goto t2;
l2:
        {
            s32 off = j * 4;
            s32 *types = session2->types;
            switch (*(s32 *)(off + (u8 *)types)) {
            case 1: break;
            case 2: { s32 base = (s32)game->items; sub_08F90C04(*(void **)(off + base), 1, 300); } break;
            case 3: { s32 base = (s32)game->items; sub_08F90C04(*(void **)(off + base), 1, 600); } break;
            case 4: { s32 base = (s32)game->items; sub_08F90C04(*(void **)(off + base), 0, 300); } excludeMask[j] = 1; break;
            case 5: { s32 base = (s32)game->items; sub_08F90C04(*(void **)(off + base), 0, 600); } excludeMask[j] = 1; break;
            }
        }
        j++;
t2:
        session2 = &gMpSession;
        if (j < mpGetSessionPlayerCount(session2)) goto l2;
    }
    mpPaddleSelectRandomTarget(game, excludeMask);
    return game;
}

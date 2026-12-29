typedef struct { s32 x, y, w, h; } Rect;
typedef struct { s32 x, y; } Vec;
typedef struct { s32 pad[4]; s16 delta; s16 pad2; void *fn; } VEntry;
typedef struct { void *vtable; void **items; s32 capacity; s32 count; } MpObjectList;

typedef struct {
    s32 vtable;
    u8 children[0x14];
    s32 random;
    Rect bounds;            /* playfield, 24.8 fixed point */
    void *background;
    void *camera;
    MpObjectList players;
    MpObjectList list44;
    MpObjectList roamers;
    MpObjectList list64;
    MpObjectList list74;
    u8 introSprite[0x38];
    u8 sprite_BC[0x38];
    s32 timerActive;
    s32 timer;
    s32 framesSinceWin;
} MpMinigame;

#define MP_MINIGAME_VTABLE 0x03000C1C
#define MP_DEFAULT_BOUNDS ((Rect *)0x03002148)
#define MP_SESSION ((void *)0x03002158)
#define MP_BACKGROUND_DATA ((void *)0x0300065C)
#define MP_INTRO_SPRITE_DATA ((void *)0x0201157C)
#define MP_SPRITE_BC_DATA ((void *)0x020118AC)
#define MP_ROAMER_SPRITE_DATA ((void *)0x02010A88)

void mpInitScreen(void);
s32 mpRand(void);
void mpInitRandom(void *, s32);
void mpInitObjectList(void *, s32);
void mpInitSprite(void *, void *);
void mpAddToRootScreen(void *);
void mpInitSession(void *, s32, s32, s32);
void mpInitHandicaps(void *);
extern void mpAddScreenChild(u8 *, s32, u8);
void *mpAllocateObject(s32);
void *mpInitBackground(void *, void *);
void *mpInitIconScreen(void *);
void *mpInitPlayer(void *, s32, Vec *, Rect *);
void mpAppendToObjectList(void *, void *);
void *mpInitCamera(void *, void *, Rect *, void *);
void mpSetPlayerScore(void *, s32, s32);
u16 mpRandomBelow(void *, s32);
void *mpInitBoundedObject(void *, Vec *, Rect *, void *, void *);
void mpUpdateCameraPosition(void *);
void sub_08F8F284(void *, void *);
s32 *mpGetBackgroundScroll(void *);
void mpSetSessionView(void *, Vec *, Rect *);

/* Calls the object's virtual update method. */
static inline void CallUpdate(void *object)
{
    VEntry *entry = *(VEntry **)object;
    sub_08F8F284((u8 *)object + entry->delta, entry->fn);
}

/**
 * Base constructor shared by every multiplayer minigame. Starts a new session, builds the background, icon
 * screen, object lists and players (spaced diagonally around the playfield centre), points the camera at the
 * local player and scatters three roaming objects at random. Returns the initialised minigame.
 */
void *mpInitMinigame(MpMinigame *game, s32 localPlayer, s32 playerCount, s32 minigameId)
{
    void *random;
    void *players;
    void *list44;
    void *roamers;
    void *list64;
    void *list74;
    Rect *bounds;
    Rect *roamBounds;
    s32 i;
    s32 j;
    s32 x0;
    void *background;

    mpInitScreen();
    game->vtable = MP_MINIGAME_VTABLE;
    random = &game->random;
    mpInitRandom(random, mpRand());
    bounds = &game->bounds;
    *bounds = *MP_DEFAULT_BOUNDS;
    players = &game->players;
    mpInitObjectList(players, 4);
    list44 = &game->list44;
    mpInitObjectList(list44, 4);
    roamers = &game->roamers;
    mpInitObjectList(roamers, 0x10);
    list64 = &game->list64;
    mpInitObjectList(list64, 0x20);
    list74 = &game->list74;
    mpInitObjectList(list74, 4);
    mpInitSprite(game->introSprite, MP_INTRO_SPRITE_DATA);
    mpInitSprite(game->sprite_BC, MP_SPRITE_BC_DATA);
    game->timerActive = 0;
    game->timer = 0;
    game->framesSinceWin = 0;
    mpAddToRootScreen(game);
    mpInitSession(MP_SESSION, localPlayer, playerCount, minigameId);
    mpInitHandicaps(MP_SESSION);
    mpAddScreenChild(game, MP_SESSION, 0);
    background = mpInitBackground(mpAllocateObject(0x40), MP_BACKGROUND_DATA);
    game->background = background;
    mpAddScreenChild(game, background, 1);
    mpAddScreenChild(game, mpInitIconScreen(mpAllocateObject(0x38)), 1);
    mpAddScreenChild(game, players, 0);
    mpAddScreenChild(game, list44, 0);
    mpAddScreenChild(game, roamers, 0);
    mpAddScreenChild(game, list64, 0);
    mpAddScreenChild(game, list74, 0);

    i = 0;
    if (i < playerCount) {
    loop1: {
        Vec pos = {0, 0};
        void *player;
        s32 x, y;
        x = game->bounds.x;
        x += bounds->w / 2;
        x += (i - playerCount / 2) * 0x3000;
        pos.x = x;
        y = bounds->y;
        y += bounds->h / 2;
        y += (i - playerCount / 2) * 0x2000;
        pos.y = y;
        player = mpInitPlayer(mpAllocateObject(0xF4), i, &pos, bounds);
        mpAppendToObjectList(players, player);
        if (i == localPlayer) {
            void *camera = mpInitCamera(mpAllocateObject(0x18), game->background, bounds, player);
            game->camera = camera;
            mpAddScreenChild(game, camera, 1);
        }
        mpSetPlayerScore(MP_SESSION, i, 10);
    }
        i++;
        if (i < playerCount)
            goto loop1;
    }

    j = 2;
    loop2: {
        Vec pos = {0, 0};
        Vec *posPtr;
        roamBounds = &game->bounds;
        x0 = game->bounds.x;
        x0 += mpRandomBelow(random, roamBounds->w);
        pos.x = x0;
        {
            s32 y0 = roamBounds->y;
            y0 += mpRandomBelow(random, roamBounds->h);
            posPtr = &pos;
            posPtr->y = y0;
        }
        mpAppendToObjectList(roamers, mpInitBoundedObject(mpAllocateObject(0x64), posPtr, roamBounds, random, MP_ROAMER_SPRITE_DATA));
    }
    j--;
    if (j >= 0)
        goto loop2;

    mpUpdateCameraPosition(game->camera);
    CallUpdate(game->camera);
    {
        Vec view;
        Vec scroll = {mpGetBackgroundScroll(game->background)[0] >> 8, mpGetBackgroundScroll(game->background)[1] >> 8};
        view = scroll;
        mpSetSessionView(MP_SESSION, &view, roamBounds);
    }
    CallUpdate(game->background);
    return game;
}

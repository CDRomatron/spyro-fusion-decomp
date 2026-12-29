typedef struct { s32 x, y; } Vec;
typedef struct { u8 pad[0x2C]; s32 type[8]; } Grp;
typedef struct { u32 a, b; } G65C;
typedef struct { u8 pad[0x100]; Vec e[4]; } Obj;

void mpInitMinigame(void *, s32, s32, s32);
u16 mpRandomBelow(void *, u32);
void sub_08F93B38(void *, s32, s32, s32);
s32 mpGetSessionPlayerCount(Grp *);
void mpSetPlayerScore(Grp *, s32, s32);
s32 mpAllocateObject(s32);
s32 mpInitBoundedObject(s32, Vec *, u8 *, u8 *, u8 *);
void mpAppendToObjectList(u8 *, s32);
void sub_08F944D4(u8 *, s32, s32, s32);
void sub_08F90C04(s32, s32, s32);
#define sub_08F90C04(a, b, c) do { sub_08F90C04(a, b, c); } while (0)
extern u8 D_02010AE8[];
extern G65C D_0300065C;
extern Vec D_0200E908[];
extern Grp gMpSession;
extern u8 D_030024B0[];

/**
 * Initializes the Sheep Shuffle multiplayer minigame: seeds the random timer,
 * loads assets, resets player scores and start positions, spawns random objects,
 * and creates per-player items based on each session player's type.
 */
u8 *initSheepShuffleMinigame(u8 *self, s32 arg1, s32 playerCount) {
    u32 *seedPtr;
    u8 *rngState;
    s32 playerIndex, i, spawnCount;
    s32 off;

    mpInitMinigame(self, arg1, playerCount, 1);
    *(u32 *)self = 0x03000BEC;
    seedPtr = (u32 *)(self + 0x120);
    rngState = self + 0x18;
    *seedPtr = (u16)mpRandomBelow(rngState, 0x708);
    {
        s32 base = D_0300065C.b;
        void *dst = D_030024B0;
        sub_08F93B38(dst, base + (4 - playerCount) * 32, 0, 1);
    }

    playerIndex = 0;
    goto test1;
    do {
        mpSetPlayerScore(&gMpSession, playerIndex, 0);
        ((Obj *)self)->e[playerIndex].x = D_0200E908[playerIndex].x;
        ((Obj *)self)->e[playerIndex].y = D_0200E908[playerIndex].y;
        playerIndex++;
test1:;
    } while (playerIndex < mpGetSessionPlayerCount(&gMpSession));

    spawnCount = 7;
    do { } while (0);
    if (spawnCount >= 0)
loop2:
    do {
        Vec pos = {0, 0};
        u8 *bounds = self + 0x1C;
        s32 baseX, baseY, objectId;
        baseX = *(s32 *)(self + 0x1C);
        pos.x = baseX + (u16)mpRandomBelow(rngState, *(s32 *)(bounds + 8));
        baseY = *(s32 *)(bounds + 4);
        pos.y = baseY + (u16)mpRandomBelow(rngState, *(s32 *)(bounds + 0xC));
        objectId = mpInitBoundedObject(mpAllocateObject(100), &pos, bounds, rngState, D_02010AE8);
        mpAppendToObjectList(self + 0x64, objectId);
        spawnCount--;
        if (spawnCount >= 0) goto loop2;
    } while (0);

    playerIndex = 0;
    i = 0;
    goto test3;
    do {
        off = i * 4;
        switch (gMpSession.type[i]) {
        case 1:
            break;
        case 2:
            sub_08F944D4(self, i, playerIndex++, 0x20);
            break;
        case 3:
            sub_08F944D4(self, i, playerIndex++, 0x20);
            sub_08F90C04(*(s32 *)(off + *(s32 *)(self + 0x38)), 1, -1);
            break;
        case 4:
            sub_08F944D4(self, i, playerIndex++, 0x20);
            sub_08F944D4(self, i, playerIndex++, -0x20);
            break;
        case 5:
            sub_08F944D4(self, i, playerIndex++, 0x20);
            sub_08F944D4(self, i, playerIndex++, -0x20);
            sub_08F90C04(*(s32 *)(off + *(s32 *)(self + 0x38)), 1, -1);
            break;
        }
        i++;
test3:;
    } while (i < mpGetSessionPlayerCount(&gMpSession));
    return self;
}

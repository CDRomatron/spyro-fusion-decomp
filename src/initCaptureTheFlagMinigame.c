typedef struct Obj08F8F774 {
    s32 f0;
    u8 pad4[0x14];
    u8 f18[0x20];
    s32 *f38;
    u8 pad3C[0x28];
    u8 f64[0x9C];
    s32 f100[4][2];
    s32 f120;
    s32 f124;
} Obj08F8F774;
struct S03002158 { u8 pad0[0x2C]; s32 f2C[4]; };
struct S0300065C { s32 f0; s32 f4; };
extern struct S03002158 gMpSession;
extern struct S0300065C D_0300065C;
extern s32 D_0200E600[];
extern s32 D_0200E5E0[][2];
extern s32 D_0200E618[];
extern void mpInitMinigame(void *, s32, s32, s32);
extern u16 mpRandomBelow(void *, s32);
extern u8 D_030024B0[];
extern void sub_08F93B38(void *, s32, s32, s32);
extern s32 mpGetSessionPlayerCount(void *);
extern void mpSetPlayerScore(void *, s32, s32);
extern void *mpAllocateObject(s32);
extern void *sub_08F96C98(void *, void *, s32);
extern void mpAppendToObjectList(void *, void *);
extern void sub_08F90C04(s32, s32, s32);

/**
 * Initializes the Capture the Flag multiplayer minigame: sets up the game object, picks random
 * spawn positions, assigns starting scores/objects per player, and applies character-specific setup.
 */
void *initCaptureTheFlagMinigame(Obj08F8F774 *game, s32 a1, s32 a2) {
    s32 i;
    s32 *h;
    s32 *h2;
    u8 *q;
    void *p;
    s32 j;
    s32 off;
    s32 v;

    mpInitMinigame(game, a1, a2, 4);
    game->f0 = 0x0300080C;
    h = &game->f120;
    q = game->f18;
    *h = mpRandomBelow(q, 0xE10);
    h2 = &game->f124;
    *h2 = mpRandomBelow(q, 0x708);
    v = D_0300065C.f4;
    sub_08F93B38(D_030024B0, v + (4 - a2) * 32, 0, 1);
    i = 0;
    goto test1;
body1:
        mpSetPlayerScore(&gMpSession, i, D_0200E600[gMpSession.f2C[i]]);
        game->f100[i][0] = D_0200E5E0[i][0];
        game->f100[i][1] = D_0200E5E0[i][1];
        p = sub_08F96C98(mpAllocateObject(0x54), game->f100[i], D_0200E618[i]);
        mpAppendToObjectList(game->f64, p);
    i++;
test1:
    if (i < mpGetSessionPlayerCount(&gMpSession)) goto body1;
    j = 0;
    goto test2;
body2:
    off = j * 4;
        switch (*(s32 *)((u8 *)gMpSession.f2C + off)) {
        case 1:
            break;
        case 2:
            sub_08F90C04(*(s32 *)(off + (s32)game->f38), 1, -1);
            break;
        case 3:
            sub_08F90C04(*(s32 *)(off + (s32)game->f38), 1, -1);
            break;
        case 4:
            sub_08F90C04(*(s32 *)(off + (s32)game->f38), 1, -1);
            break;
        case 5:
            sub_08F90C04(*(s32 *)(off + (s32)game->f38), 1, -1);
            break;
        }
    j++;
test2:
    if (j < mpGetSessionPlayerCount(&gMpSession)) goto body2;
    return game;
}

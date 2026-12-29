typedef struct {
    void *vtable;
    u8 pad4[0x14];
    s32 seed;
    u8 pad1C[0x1C];
    u8 **sprites;
    u8 pad3C[0xC4];
    s32 timer100;
    s32 timer104;
    s32 timer108;
} KeepAwayScene;

typedef struct {
    u8 pad0[0x2C];
    s32 kinds[11];
    s32 count;
} MpSession;

extern u8 D_03000A0C[];
extern s32 D_0200E8C4[];
extern MpSession gMpSession;
void mpInitMinigame(KeepAwayScene *scene, s32 a1, s32 a2, s32 a3);
u16 mpRandomBelow(s32 *seed, u32 max);
s32 mpGetSessionPlayerCount(MpSession *session);
void mpSetPlayerScore(MpSession *session, s32 playerIndex, s32 score);
void sub_08F90C04(u8 *obj, s32 a1, s32 a2);

/**
 * Initializes the Keep Away multiplayer minigame scene: sets its vtable, randomizes timers,
 * seeds each player's score from the per-kind table, and applies special sprite setup for kinds 3/5.
 */
KeepAwayScene *initKeepAwayMinigame(KeepAwayScene *scene, s32 a1, s32 a2)
{
    s32 i, j;
    s32 *p;

    mpInitMinigame(scene, a1, a2, 3);
    scene->vtable = D_03000A0C;
    p = &scene->timer104;
    *p = mpRandomBelow(&scene->seed, 1800);
    p = &scene->timer108;
    *p = mpRandomBelow(&scene->seed, 1800);
    scene->timer100 = mpRandomBelow(&scene->seed, 300);
    i = 0;
    goto test1;
loop1:
    mpSetPlayerScore(&gMpSession, i, D_0200E8C4[gMpSession.kinds[i]]);
    i++;
test1:
    if (i < mpGetSessionPlayerCount(&gMpSession))
        goto loop1;
    j = 0;
    goto test2;
loop2:
    {
    s32 off = j * 4;
    switch (*(s32 *)(off + (u32)gMpSession.kinds)) {
    case 1:
    case 2:
    case 4:
        break;
    case 3:
        sub_08F90C04(*(u8 **)(off + (u32)scene->sprites), 6, -1);
        break;
    case 5:
        sub_08F90C04(*(u8 **)(off + (u32)scene->sprites), 6, -1);
        break;
    }
    }
    j++;
test2:
    if (j < mpGetSessionPlayerCount(&gMpSession))
        goto loop2;
    return scene;
}

#define MGR ((void *)0x03002158)
typedef struct {
    s32 f0;
    void ***arr;
    s32 f8;
    s32 count;
} List34;
void sub_08F95524(void *, s32);
s32 mpGetObjectPlayerId(void **);
u8 *mpPaddleGetTimers(void **);
s32 mpGetPlayerLives(void *, s32);
s32 mpGetPlayerScore(void *, s32);
void mpSetPlayerScore(void *, s32, s32);
void mpSetPlayerLives(void *, s32, s32);
s32 mpGetWinner(void *);
void *mpAllocateObject(s32);
void *sub_08F90F00(void *, s32, void **, void *, s32, void *);
void mpAppendToObjectList(void *, void *);
void mpListRemoveSwap(void *, s32);
void sub_08F8F288(void *, s32, s32);
s32 mpGetLocalPlayerId(void *);
void sub_08F8F658(s32, void *);
void mpPaddleSelectRandomTarget(void *, s32);

inline static void Tick(void *session, s32 playerId, s32 timerValue)
{
    mpSetPlayerScore(session, playerId, mpGetPlayerScore(session, playerId) - 1);
    mpSetPlayerLives(session, playerId, timerValue);
}

/**
 * Updates paddle player timers in the multiplayer paddle minigame.
 * Ticks active player timers, applies timeout penalties, and removes/eliminates
 * players whose score reaches zero when there is no winner yet.
 */
void mpPaddleTickPlayerTimers(u8 *game)
{
    s32 i;
    List34 *list;
    void **paddle;
    void **entry;
    s32 playerId;
    void *elimObj;

    sub_08F95524(MGR, -1);
    i = 0;
    if (i < *(s32 *)(game + 0x40)) {
        do {
            list = (List34 *)(game + 0x34);
            entry = list->arr[i];
            paddle = entry;
            playerId = mpGetObjectPlayerId(paddle);
            if (*mpPaddleGetTimers(paddle) & 1)
                sub_08F95524(MGR, mpGetPlayerLives(MGR, playerId));
            {
                void *session = MGR;
                if (mpGetPlayerLives(session, playerId) <= 0) {
                    u8 *timers;
                    s32 timerBits;
                    Tick(session, playerId, 0x12C);
                    timers = mpPaddleGetTimers(paddle);
                    timerBits = *timers;
                    *timers = timerBits & -2;
                    if (mpGetPlayerScore(session, playerId) <= 0 && mpGetWinner(session) == -1) {
                        elimObj = mpAllocateObject(100);
                        elimObj = sub_08F90F00(elimObj, mpGetObjectPlayerId(paddle), paddle + 1, game + 0x1C, 0x02010AD0, game + 0x64);
                        mpAppendToObjectList(game + 0x44, elimObj);
                        mpListRemoveSwap(list, i);
                        i--;
                        if (paddle != NULL) {
                            void *vtable = *paddle;
                            sub_08F8F288((u8 *)paddle + *(s16 *)((u8 *)vtable + 8), 3, *(s32 *)((u8 *)vtable + 0xC));
                        }
                        if (playerId == mpGetLocalPlayerId(session))
                            sub_08F8F658(*(s32 *)(game + 0x30), elimObj);
                    }
                }
            }
            i++;
        } while (i < list->count);
    }
    if (mpGetWinner(MGR) == -1)
        mpPaddleSelectRandomTarget(game, 0);
}

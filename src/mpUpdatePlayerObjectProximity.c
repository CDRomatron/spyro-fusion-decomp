#define MGR ((void *)0x03002158)
typedef struct { s32 f0; void ***arr; s32 f8; s32 count; } List34;
typedef struct { u8 pad[0x108]; s32 counters[8]; } Obj92CA8;
extern u8 mpIsWithinDistance(u8 *, void *, s32);
extern void *mpAllocateObject(s32);
extern void sub_08F8F288(void *, s32, s32);
extern void sub_08F8F658(s32, void *);
extern s32 mpGetObjectPlayerId(void **);
extern void *sub_08F90F00(void *, s32, void **, void *, s32, void *);
extern void mpAppendToObjectList(void *, void *);
extern void mpListRemoveSwap(void *, s32);
extern void mpSetHudMessage(u8 *, s32, s32);
extern s32 mpGetLocalPlayerId(void *);
extern void mpSetPlayerScore(void *, s32, s32);
extern s32 mpGetPlayerScore(void *, s32);
extern s32 mpGetWinner(void *);
extern void mpSetPlayerStatus(void *, s32, s32);
extern u8 mpGetPlayerStatus(void *, s32);
extern s32 mpGetString(void *);

/**
 * Updates active multiplayer tracked objects: checks each object's distance to the session target,
 * advances per-player timeout counters when out of range, reduces score on timeout, shows a
 * local-player message, and removes/replaces depleted objects.
 */
void mpUpdatePlayerObjectProximity(u8 *session)
{
    s32 i;
    List34 *list;
    void **entry;
    void **entryCopy;
    s32 playerId;
    void *newObj;
    void *mgr;
    u8 inRange;

    i = 0;
    if (i < *(s32 *)(session + 0x40)) {
        do {
            list = (List34 *)(session + 0x34);
            entryCopy = list->arr[i];
            entry = entryCopy;
            playerId = mpGetObjectPlayerId(entryCopy);
            mgr = MGR;
            if (mpGetWinner(mgr) == -1) {
                inRange = mpIsWithinDistance(session + 0x100, entry + 1, 0x7C00);
                if (inRange == 0) {
                    if (++((Obj92CA8 *)session)->counters[playerId] > 0xB4 || mpGetPlayerStatus(mgr, playerId) == 1) {
                        s32 score;
                        ((Obj92CA8 *)session)->counters[playerId] = inRange;
                        score = mpGetPlayerScore(mgr, playerId) - 1;
                        if (score < 0) score = 0;
                        mpSetPlayerScore(mgr, playerId, score);
                        if (playerId == mpGetLocalPlayerId(mgr))
                            mpSetHudMessage(session, mpGetString((void *)0x0200E9E4), 0x78);
                        if (mpGetPlayerScore(mgr, playerId) == 0) {
                            newObj = mpAllocateObject(100);
                            newObj = sub_08F90F00(newObj, mpGetObjectPlayerId(entry), entry + 1, session + 0x1C, 0x02010AD0, session + 0x64);
                            mpAppendToObjectList(session + 0x44, newObj);
                            mpListRemoveSwap(list, i);
                            i--;
                            if (entry != NULL) {
                                void *vt = *entry;
                                sub_08F8F288((u8 *)entry + *(s16 *)((u8 *)vt + 8), 3, *(s32 *)((u8 *)vt + 0xC));
                            }
                            if (playerId == mpGetLocalPlayerId(mgr))
                                sub_08F8F658(*(s32 *)(session + 0x30), newObj);
                        }
                    }
                }
                if (inRange == 1)
                    ((Obj92CA8 *)session)->counters[playerId] = 0;
                mpSetPlayerStatus(MGR, playerId, inRange);
            }
            i++;
        } while (i < list->count);
    }
}

typedef struct { s32 pad; void **data; s32 cap; s32 count; } List;
typedef struct { u8 pad[8]; s16 off; u8 pad2[2]; void (*fn)(void *, s32); } VTable;
typedef struct { VTable *vt; u8 pad[0x14]; s32 state; } Thing;
typedef struct {
    u8 pad0[0x18];
    u8 timer18[0x1C];
    List list34;
    u8 pad44[0x20];
    List list64;
    u8 pad74[0x8C];
    s32 timer;
} Obj;

u16 mpRandomBelow(void *, s32);
s32 mpGetObjectPlayerId(void *);
Thing *sub_08F903FC(void *);
void mpPaddleReleaseHeldSprite(void *);
void sub_08F93648(List *, Thing *);
void mpSetPlayerScore(void *, s32, s32);
s32 mpGetPlayerScore(void *, s32);
s32 sub_08F95DA0(void);
void sub_08F95FFC(s32, void *, s32);
extern u8 gMpSession[];
extern u8 D_0200F4C0[];

/**
 * Updates multiplayer target scoring.
 * When the active target is in state 1 and the timer expires, awards a point to the player
 * owning the matching object, plays a sound, clears/removes the target, then resets the timer.
 */
void updateMpTargetScoring(Obj *obj) {
    List *targetList = &obj->list64;
    Thing *target = (Thing *)targetList->data[0];
    s32 i;

    if (target->state == 1) {
        if (--obj->timer <= 0) {
            i = 0;
            if (i < obj->list34.count) {
                List *objectList;
                do {
                    void *entry;
                    objectList = &obj->list34;
                    entry = objectList->data[i];
                    if (sub_08F903FC(entry) == target) {
                        s32 playerId;
                        sub_08F95FFC(sub_08F95DA0(), D_0200F4C0, 0x100);
                        mpPaddleReleaseHeldSprite(entry);
                        {
                            u8 *session = gMpSession;
                            playerId = mpGetObjectPlayerId(entry);
                            mpSetPlayerScore(session, playerId, mpGetPlayerScore(session, mpGetObjectPlayerId(entry)) + 1);
                        }
                        sub_08F93648(targetList, target);
                        if (target != 0)
                        {
                            extern void sub_08F8F288(void *, s32, void (*)(void *, s32));
                            sub_08F8F288((u8 *)target + target->vt->off, 3, target->vt->fn);
                        }
                    }
                    i++;
                } while (i < objectList->count);
            }
            obj->timer = mpRandomBelow(obj->timer18, 300);
        }
    }
}

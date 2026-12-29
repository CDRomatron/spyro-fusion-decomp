typedef struct { s32 a, b, c; } EventParams;
typedef struct { s32 id; s32 val; } EventMapping;
typedef struct { u8 active; u8 pad[0x4B]; s32 pendingValue; } PendingEventState;
typedef struct {
    u8 pad0[0x1DC];
    u8 *target;
    EventMapping mappings[16];
    s32 count;
    PendingEventState pending;
    u8 pad2B4[0x2D4 - 0x2B4];
    s32 nextAllowedTime;
} EventDispatcherObj;
typedef struct { s32 f0; s32 id; s32 val; } IncomingEvent;
extern s32 gFrameCounter;
void sub_0800027C(void *, EventParams *, s32);
void memset(void *, s32, u32);
void memcpy(void *, void *, u32);

/**
 * Finds a queued event mapping matching the incoming event ID and, when the cooldown/active gate allows it, dispatches the mapped event to the target object.
 * Returns 1 if an event was dispatched, otherwise 0.
 */
s32 dispatchQueuedEventMatch(EventDispatcherObj *o, IncomingEvent *ev)
{
    s32 done = 0;
    s32 ok = 0;
    s32 i;
    EventParams t, b, a;
    if (gFrameCounter > o->nextAllowedTime) ok = 1;
    if (ok && o->pending.active == 0) {
        for (i = 0; i < o->count && !done; i++) {
            if (o->mappings[i].id == ev->id) {
                u8 *p, *q;
                EventParams *pb;
#define pa (&a)
                memset(pa, 0, sizeof(a));
                a.a = 5;
                { s32 *x = &a.b; *x = 2; }
                { s32 *y = &a.c; *y = o->mappings[i].val; }
                pb = &b;
                memcpy(pb, pa, sizeof(b));
                memcpy(&t, pb, sizeof(t));
                o->pending.pendingValue = ev->val;
                p = o->target;
                q = *(u8 **)p;
                sub_0800027C(p + *(s16 *)(q + 0x28), &t, *(s32 *)(q + 0x2C));
                o->pending.active = 1;
                o->pending.pendingValue = ev->val;
                done = 1;
                o->nextAllowedTime = gFrameCounter + 10;
            }
        }
    }
    return done;
}

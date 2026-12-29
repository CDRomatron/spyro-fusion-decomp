struct List998 { u8 pad[4]; void **items; u8 pad2[4]; s32 count; };
struct Obj998 { u8 pad[0x34]; struct List998 a; u8 pad2[0x20]; struct List998 b; u8 pad3[0x90]; };
extern u32 sub_08F903FC(u32);
extern u32 mpGetObjectPlayerId(u32);
extern u8 mpIsWithinDistance(void *, void *, s32);
extern u32 sub_08F95DA0(void);
extern void sub_08F95FFC(u32, u32, u32);
extern void mpPaddleReleaseHeldSprite(u32);
extern void sub_08F96D1C(u32, void *);
extern u32 mpGetPlayerScore(u32, u32);
extern void mpSetPlayerScore(u32, u32, u32);

static inline u8 IsNearOwner(void *pos, struct Obj998 *obj, u32 item)
{
    return mpIsWithinDistance(pos, (u8 *)obj + (mpGetObjectPlayerId(item) * 8 + 0x100), 0x3200);
}

/**
 * Collects pickup objects near their owning player: triggers pickup effects, removes the pickup,
 * updates matching targets, and awards a point to the owning player.
 */
void collectMpPickupObjects(struct Obj998 *obj)
{
    s32 i, j;
    struct List998 *pickups, *targets;
    u32 item, entity, playerId, playerId2, session;
    u8 *targetPos;
    i = 0;
    if (i < obj->a.count) {
    loop:
        pickups = &obj->a;
        item = (u32)pickups->items[i];
        entity = sub_08F903FC(item);
        if (entity != 0 && IsNearOwner((void *)(entity + 4), obj, item)) {
            sub_08F95FFC(sub_08F95DA0(), 0x0200F4C0, 0x100);
            mpPaddleReleaseHeldSprite(item);
            j = 0;
            targets = &obj->b;
            if (j < (s32)targets->count) {
                targetPos = (u8 *)obj + 0x100;
            loop2:
                if (entity == (u32)targets->items[j])
                    sub_08F96D1C(entity, targetPos);
                targetPos += 8;
                j++;
                if (j < (s32)targets->count) goto loop2;
            }
            session = 0x03002158;
            playerId = mpGetObjectPlayerId(item);
            playerId2 = mpGetObjectPlayerId(item);
            mpSetPlayerScore(session, playerId, mpGetPlayerScore(session, playerId2) + 1);
        }
        i++;
        if (i < pickups->count) goto loop;
    }
}

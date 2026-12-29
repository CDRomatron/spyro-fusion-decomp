typedef struct { s32 x, y; } Vec749;
typedef struct { s32 x, y, w, h; } Rect749;
typedef struct { u8 pad[0x4C]; s32 dir; s32 f50; Rect749 box; } Obj749;
Vec749 *getObjectPosition(void *p);
Vec749 *getObjectVelocity(void *p);

static inline s32 Left(Rect749 *r) { return r->x; }
static inline s32 Top(Rect749 *r) { return r->y; }
static inline s32 Right(Rect749 *r) { return r->x + r->w; }
static inline s32 Bottom(Rect749 *r) { return r->y + r->h; }

/**
 * Clamps an object's position to a boundary edge based on direction and reflects its velocity when it crosses the edge.
 */
u8 bounceObjectOffBoundary(Obj749 *bounds, s32 target)
{
    u8 didBounce = 0;
    switch (bounds->dir) {
    case 0:
        if (getObjectPosition(target)->y > Bottom(&bounds->box) - 0x400) {
            getObjectPosition(target)->y = Bottom(&bounds->box) - 0x400;
            getObjectVelocity(target)->y = -getObjectVelocity(target)->y;
            didBounce = 1;
        }
        break;
    case 1:
        if (getObjectPosition(target)->x < Left(&bounds->box) + 0x400) {
            getObjectPosition(target)->x = Left(&bounds->box) + 0x400;
            getObjectVelocity(target)->x = -getObjectVelocity(target)->x;
            didBounce = 1;
        }
        break;
    case 2:
        if (getObjectPosition(target)->y < Top(&bounds->box) + 0x400) {
            getObjectPosition(target)->y = Top(&bounds->box) + 0x400;
            getObjectVelocity(target)->y = -getObjectVelocity(target)->y;
            didBounce = 1;
        }
        break;
    case 3:
        if (getObjectPosition(target)->x > Right(&bounds->box) - 0x400) {
            getObjectPosition(target)->x = Right(&bounds->box) - 0x400;
            getObjectVelocity(target)->x = -getObjectVelocity(target)->x;
            didBounce = 1;
        }
        break;
    }
    return didBounce;
}

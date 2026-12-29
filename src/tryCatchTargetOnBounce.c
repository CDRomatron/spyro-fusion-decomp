typedef struct { s32 x, y; } V2;
typedef struct {
    u8 pad0[0xC];
    s32 x;
    s32 y;
    u8 pad14[0x4C - 0x14];
    s32 dir;
    u8 pad50[0x68 - 0x50];
    void *target;
    V2 targetPos;
    s32 timer;
} Obj744;
V2 *getObjectPosition(void *p);
V2 *getObjectVelocity(void *p);
u8 bounceObjectOffBoundary(Obj744 *o, void *p);

#define ABS(x) ((x) < 0 ? -(x) : (x))

/**
 * Checks whether a candidate is aligned with this catcher on its boundary axis,
 * bounces it off the boundary, and on first contact captures it by saving and
 * zeroing its velocity for 60 frames.
 */
s32 tryCatchTargetOnBounce(Obj744 *catcher, void *candidate)
{
    u8 aligned = 0;
    switch (catcher->dir) {
    case 0:
    case 2:
        aligned = ABS(getObjectPosition(candidate)->x - catcher->x) <= 0x1000;
        break;
    case 1:
    case 3:
        aligned = ABS(getObjectPosition(candidate)->y - catcher->y) <= 0x1000;
        break;
    }
    if (aligned && bounceObjectOffBoundary(catcher, candidate)) {
        if (catcher->target == 0) {
            catcher->target = candidate;
            catcher->targetPos = *getObjectVelocity(candidate);
            catcher->timer = 0x3C;
            getObjectVelocity(candidate)->x = 0;
            getObjectVelocity(candidate)->y = 0;
        }
        return 1;
    }
    return 0;
}

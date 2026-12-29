typedef struct { s32 x, y; } Vec2;

Vec2 *getObjectVelocity(s32);
u8 bounceObjectOffBoundary(void *, s32);
Vec2 *getObjectPosition(s32);
Vec2 sub_08F75518(Vec2 *, s32);

#define ABS(x) ((x) < 0 ? -(x) : (x))

typedef struct {
    u8 pad[0xC];
    s32 x, y;
    u8 pad2[0x4C - 0x14];
    s32 axis;
} Obj;

/**
 * Checks whether a target is aligned with a paddle side and, if so, bounces it off the boundary while
 * preserving its velocity and rotating its position. Returns 1 on bounce.
 */
s32 tryBounceTargetOffPaddle(Obj *paddle, s32 target) {
    u8 isNear;
    Vec2 savedVelocity;

    isNear = 0;

    switch (paddle->axis) {
    case 0:
    case 2:
        isNear = ABS(getObjectPosition(target)->x - paddle->x) <= 0x1000;
        break;
    case 1:
    case 3:
        isNear = ABS(getObjectPosition(target)->y - paddle->y) <= 0x1000;
        break;
    }
    if (isNear) {
        savedVelocity = *getObjectVelocity(target);
        if (bounceObjectOffBoundary(paddle, target)) {
            *getObjectPosition(target) = sub_08F75518(getObjectPosition(target), 2);
            *getObjectVelocity(target) = savedVelocity;
            return 1;
        }
    }
    return 0;
}

typedef struct { s32 x, y; } Vec2i;
typedef struct { u8 pad[0x50]; s32 dir; } O734EC;
Vec2i *getObjectVelocity(void *);

u8 isBallApproachingPaddle(O734EC *o, void *a1) {
    switch (o->dir) {
    case 0:
        return getObjectVelocity(a1)->y > 0;
    case 1:
        return getObjectVelocity(a1)->x < 0;
    case 2:
        return getObjectVelocity(a1)->y < 0;
    case 3:
        return getObjectVelocity(a1)->x > 0;
    }
    return 0;
}

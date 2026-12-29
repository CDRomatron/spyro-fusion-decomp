typedef struct { s32 x, y; } Vec2i;
typedef struct {
    u8 pad[0xC];
    Vec2i pos;
    u8 pad14[0x3C];
    s32 dir;
    u8 pad54[8];
    u32 f5C;
} O734EC;
u8 isBallApproachingPaddle(O734EC *, void *);
Vec2i *getObjectPosition(void *);
Vec2i *getObjectVelocity(void *);
void sub_08F6DBE4(void *, s32);

void pullBallToPaddle(O734EC *o, void *a1) {
    if (isBallApproachingPaddle(o, a1)) {
        s32 dx = o->pos.x - getObjectPosition(a1)->x;
        s32 dy = o->pos.y - getObjectPosition(a1)->y;
        getObjectVelocity(a1)->x = dx / 16;
        getObjectVelocity(a1)->y = dy / 16;
        if ((o->f5C & 0xFFFF00) == 0x3C00)
            sub_08F6DBE4(a1, 0x40);
        else
            sub_08F6DBE4(a1, 0x500);
    }
}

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
V2 *sub_08F6D96C(void *p);
u8 bounceObjectOffBoundary(Obj744 *o, void *p);

#define ABS(x) ((x) < 0 ? -(x) : (x))

s32 sub_08F744DC(Obj744 *o, void *p)
{
    u8 near = 0;
    switch (o->dir) {
    case 0:
    case 2:
        near = ABS(getObjectPosition(p)->x - o->x) <= 0x1000;
        break;
    case 1:
    case 3:
        near = ABS(getObjectPosition(p)->y - o->y) <= 0x1000;
        break;
    }
    if (near && bounceObjectOffBoundary(o, p)) {
        if (o->target == 0) {
            o->target = p;
            o->targetPos = *sub_08F6D96C(p);
            o->timer = 0x3C;
            sub_08F6D96C(p)->x = 0;
            sub_08F6D96C(p)->y = 0;
        }
        return 1;
    }
    return 0;
}

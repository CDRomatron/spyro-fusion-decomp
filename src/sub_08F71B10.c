typedef struct { s32 x, y; } Vec2;

Vec2 *sub_08F6D96C(s32);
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

s32 sub_08F71B10(Obj *obj, s32 id) {
    u8 hit;
    Vec2 save;

    hit = 0;

    switch (obj->axis) {
    case 0:
    case 2:
        hit = ABS(getObjectPosition(id)->x - obj->x) <= 0x1000;
        break;
    case 1:
    case 3:
        hit = ABS(getObjectPosition(id)->y - obj->y) <= 0x1000;
        break;
    }
    if (hit) {
        save = *sub_08F6D96C(id);
        if (bounceObjectOffBoundary(obj, id)) {
            *getObjectPosition(id) = sub_08F75518(getObjectPosition(id), 2);
            *sub_08F6D96C(id) = save;
            return 1;
        }
    }
    return 0;
}

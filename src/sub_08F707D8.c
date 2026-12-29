typedef struct { s32 x, y; } Pos;
typedef struct { u8 pad[0xC]; s32 x, y; u8 pad2[0x4C - 0x14]; s32 dir; } Obj;
s32 bounceObjectOffBoundary(Obj *, s32);
Pos *getObjectPosition(s32);

#define ABS(v) ((v) < 0 ? -(v) : (v))

s32 sub_08F707D8(Obj *obj, s32 id) {
    s32 hit = 0;

    switch (obj->dir) {
    case 0:
    case 2:
        hit = ({ s32 r; if ((getObjectPosition(id)->x - obj->x) < 0) r = (obj->x - getObjectPosition(id)->x) > 0x1000; else r = (getObjectPosition(id)->x - obj->x) > 0x1000; r; });
        break;
    case 1:
    case 3:
        hit = ({ s32 r; if ((getObjectPosition(id)->y - obj->y) < 0) r = (obj->y - getObjectPosition(id)->y) > 0x1000; else r = (getObjectPosition(id)->y - obj->y) > 0x1000; r; });
        break;
    }
    if (hit != 0)
        return bounceObjectOffBoundary(obj, id);
    return 0;
}

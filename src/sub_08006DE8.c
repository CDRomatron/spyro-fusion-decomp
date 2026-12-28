typedef struct { s32 x, y; } Vec2;
typedef struct {
    s32 f0;
    Vec2 pos;
    s32 fC;
    s32 f10;
    s32 amplitude;
    s32 mask;
    s32 decay;
    s32 timer;
    s32 axis;
} Shake;

extern void *D_02006F84;
Vec2 *sub_080250E8(void *);
Vec2 *sub_080250F4(void *);
void sub_0802520C(void *, s32 x, s32 y);

void sub_08006DE8(Shake *o)
{
    s32 offset;
    Vec2 pos;

    if (o->timer & o->mask) {
        offset = o->amplitude;
    } else {
        offset = -o->amplitude;
        o->amplitude -= o->decay;
    }
    o->timer++;
    pos = o->pos;
    switch (o->axis) {
    case 0:
        break;
    case 1:
        if (pos.x < sub_080250E8(D_02006F84)->x + o->amplitude)
            pos.x = sub_080250E8(D_02006F84)->x + o->amplitude;
        if (pos.x > sub_080250F4(D_02006F84)->x - o->amplitude)
            pos.x = sub_080250F4(D_02006F84)->x - o->amplitude;
        sub_0802520C(D_02006F84, offset + pos.x, pos.y);
        break;
    case 2:
        if (pos.y < sub_080250E8(D_02006F84)->y + o->amplitude)
            pos.y = sub_080250E8(D_02006F84)->y + o->amplitude;
        if (pos.y > sub_080250F4(D_02006F84)->y - o->amplitude)
            pos.y = sub_080250F4(D_02006F84)->y - o->amplitude;
        sub_0802520C(D_02006F84, pos.x, offset + pos.y);
        break;
    }
}

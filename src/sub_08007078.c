typedef struct {
    s32 f0;
    s32 x, y;
    s32 targetX, targetY;
    u8 pad14[0x20];
    s32 maxX, maxY;
} Follow;

void sub_08007078(Follow *o)
{
    s32 dx;
    s32 dy;

    dx = o->targetX - o->x;
    if (dx > 0) {
        s32 s = o->maxX;
        if (s > dx)
            s = dx;
        o->x += s;
    }
    if (dx < 0) {
        s32 s = -o->maxX;
        if (s < dx)
            s = dx;
        o->x += s;
    }
    dy = o->targetY - o->y;
    if (dy > 0) {
        s32 s = o->maxY;
        if (s > dy)
            s = dy;
        o->y += s;
    }
    if (dy < 0) {
        s32 s = -o->maxY;
        if (s < dy)
            s = dy;
        o->y += s;
    }
}

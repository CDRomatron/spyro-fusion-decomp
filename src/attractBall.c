typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad0[0xC]; Vec2 pos; } Obj;

Vec2 *getObjectPosition(void *);
Vec2 *sub_08F6D96C(void *);
s32 sub_08F6DD2C(void *);
void sub_08F6DBE4(void *, s32);
u8 isWithinDistance(Vec2 *, Vec2 *, s32);

void attractBall(Obj *o, void *t)
{
    if (isWithinDistance(&o->pos, getObjectPosition(t), 0x4000)) {
        s32 dx = getObjectPosition(t)->x - o->pos.x;
        s32 dy = getObjectPosition(t)->y - o->pos.y;
        Vec2 old = *sub_08F6D96C(t);
        Vec2 *dst;
        Vec2 *unused = &old;

        sub_08F6D96C(t)->x = dx;
        sub_08F6D96C(t)->y = dy;
        sub_08F6DBE4(t, sub_08F6DD2C(t));
        dst = sub_08F6D96C(t);
        dst->x = sub_08F6D96C(t)->x * 12 / 256 + old.x * 0xF4 / 256;
        dst = sub_08F6D96C(t);
        dst->y = sub_08F6D96C(t)->y * 12 / 256 + old.y * 0xF4 / 256;
    }
}

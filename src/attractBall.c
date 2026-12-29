typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad0[0xC]; Vec2 pos; } Obj;

Vec2 *getObjectPosition(void *);
Vec2 *getObjectVelocity(void *);
s32 sub_08F6DD2C(void *);
void sub_08F6DBE4(void *, s32);
u8 isWithinDistance(Vec2 *, Vec2 *, s32);

void attractBall(Obj *o, void *t)
{
    if (isWithinDistance(&o->pos, getObjectPosition(t), 0x4000)) {
        s32 dx = getObjectPosition(t)->x - o->pos.x;
        s32 dy = getObjectPosition(t)->y - o->pos.y;
        Vec2 old = *getObjectVelocity(t);
        Vec2 *dst;
        Vec2 *unused = &old;

        getObjectVelocity(t)->x = dx;
        getObjectVelocity(t)->y = dy;
        sub_08F6DBE4(t, sub_08F6DD2C(t));
        dst = getObjectVelocity(t);
        dst->x = getObjectVelocity(t)->x * 12 / 256 + old.x * 0xF4 / 256;
        dst = getObjectVelocity(t);
        dst->y = getObjectVelocity(t)->y * 12 / 256 + old.y * 0xF4 / 256;
    }
}

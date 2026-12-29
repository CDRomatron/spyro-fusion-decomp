typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad0[0xC]; Vec2 pos; u8 pad14[0x3C]; Vec2 vel; } Body;
typedef struct { s32 v[2]; } VecA;
Vec2 *getObjectPosition(Body *);
Vec2 *getObjectVelocity(Body *);
u16 sub_08F6D428(s32);
s32 divideOv1(s32, u16);
u8 isWithinDistance(Vec2 *, Vec2 *, s32);

/**
 * Resolves overlap between two circular bodies by pushing them apart and adjusting their velocities
 * along the collision normal when they are within the minimum separation distance.
 */
void resolveBodyCollision(Body *a, Body *b)
{
    if (isWithinDistance(getObjectPosition(a), getObjectPosition(b), 0x800)) {
        Vec2 delta = { getObjectPosition(b)->x - getObjectPosition(a)->x, getObjectPosition(b)->y - getObjectPosition(a)->y };
        u16 dist = sub_08F6D428(delta.x * delta.x + delta.y * delta.y);
        s32 invDist = divideOv1(0x10000, dist);
        VecA normal = {{0, 0}};
        s32 pushX, pushY, velAlongNormalA, velAlongNormalB;
        normal.v[0] = (invDist * delta.x) >> 8;
        normal.v[1] = (invDist * delta.y) >> 8;
        pushX = ((0x800 - dist) * normal.v[0]) >> 9;
        a->pos.x -= pushX;
        pushY = ((0x800 - dist) * normal.v[1]) >> 9;
        a->pos.y -= pushY;
        b->pos.x += pushX;
        b->pos.y += pushY;
        velAlongNormalA = ((getObjectVelocity(a)->x * normal.v[0]) >> (getObjectVelocity(a)->y * normal.v[1] + 8)) >> 8;
        velAlongNormalA *= 2;
        a->vel.x -= (velAlongNormalA * normal.v[0]) >> 8;
        a->vel.y -= (velAlongNormalA * normal.v[1]) >> 8;
        velAlongNormalB = ((getObjectVelocity(b)->x * normal.v[0]) >> (getObjectVelocity(b)->y * normal.v[1] + 8)) >> 8;
        velAlongNormalB *= 2;
        b->vel.x -= (velAlongNormalB * normal.v[0]) >> 8;
        b->vel.y -= (velAlongNormalB * normal.v[1]) >> 8;
    }
}

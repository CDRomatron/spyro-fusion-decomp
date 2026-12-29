typedef struct { s32 x; s32 y; } Vec2A;
typedef struct { s32 f0; Vec2A pos; } ItemA;
typedef struct { s32 f0; ItemA **data; s32 cap; s32 count; } ListA;
typedef struct { u8 pad0[0x34]; ListA l34; u8 pad44[0x20]; ListA l64; } ObjA;
extern u8 gMpSession[];
s32 mpGetSessionPlayerCount(u8 *);
s32 mpGetPlayerPowerUp(u8 *, s32);
ItemA *sub_08F903FC(ItemA *);
s32 mpGetObjectPlayerId(ItemA *);
void mpPaddleReleaseHeldSprite(ItemA *);
u16 sub_08F8F254(s32);
s32 mpDivide(s32, u16);
void sub_08F96D1C(ItemA *, Vec2A *);
static inline s32 ListCount(ListA *l) { return l->count; }
static inline ItemA *ListAt(ListA *l, s32 i) { return l->data[i]; }

/**
 * Aims a target object toward the player who currently has powerup 6.
 * Finds that player's object and moves the tracked target toward it by a normalized step.
 */
void aimObjectAtPowerupPlayer(ObjA *obj)
{
  s32 playerId = -1;
  s32 i;
  s32 j;
  for (i = 0; i < mpGetSessionPlayerCount(gMpSession); i++)
  {
    if (mpGetPlayerPowerUp(gMpSession, i) == 6)
    {
      playerId = i;
      break;
    }
  }
  if (playerId >= 0)
  {
    ItemA *target = ListAt(&obj->l64, 0);
    ItemA *next = NULL;
    ItemA *cur = NULL;
    j = 0;
    obj = (ObjA *)&obj->l34;
    for (; j < ListCount((ListA *)obj); j++)
    {
      ItemA *it = ListAt((ListA *)obj, j);
      if (sub_08F903FC(it) == target)
        cur = it;
      if (mpGetObjectPlayerId(it) == playerId)
        next = it;
    }
    if (next != cur)
    {
      s32 dx, dy, inv;
      u16 len;
      if (cur != NULL)
        mpPaddleReleaseHeldSprite(cur);
      obj = (ObjA *)&target->pos;
      dx = (next->pos.x - ((Vec2A *)obj)->x) >> 8;
      dy = (next->pos.y - ((Vec2A *)obj)->y) >> 8;
      len = sub_08F8F254((dx * dx) + (dy * dy));
      inv = mpDivide(0x10000, len);
      inv <<= 2;
      inv <<= 2;
      inv <<= 2;
      inv <<= 2;
      inv >>= 4;
      inv >>= 4;
      {
        s32 m = inv * dx;
        m >>= 2;
        m >>= 2;
        m >>= 2;
        dx = m >> 2;
      }
      dy = (inv * dy) >> 8;
      {
        Vec2A p = {0, 0};
        p.x = ((Vec2A *)obj)->x + dx;
        p.y = ((Vec2A *)obj)->y + dy;
        sub_08F96D1C(target, &p);
      }
    }
  }
}

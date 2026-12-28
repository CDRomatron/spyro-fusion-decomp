typedef struct { s32 x; s32 y; } Vec2A;
typedef struct { s32 f0; Vec2A pos; } ItemA;
typedef struct { s32 f0; ItemA **data; s32 cap; s32 count; } ListA;
typedef struct { u8 pad0[0x34]; ListA l34; u8 pad44[0x20]; ListA l64; } ObjA;
extern u8 D_03002158[];
s32 sub_08F954C8(u8 *);
s32 sub_08F95500(u8 *, s32);
ItemA *sub_08F903FC(ItemA *);
s32 sub_08F903AC(ItemA *);
void sub_08F90B80(ItemA *);
u16 sub_08F8F254(s32);
s32 sub_08F8F268(s32, u16);
void sub_08F96D1C(ItemA *, Vec2A *);
static inline s32 ListCount(ListA *l) { return l->count; }
static inline ItemA *ListAt(ListA *l, s32 i) { return l->data[i]; }

void sub_08F92AA4(ObjA *o)
{
  s32 id = -1;
  s32 i;
  s32 j;
  for (i = 0; i < sub_08F954C8(D_03002158); i++)
  {
    if (sub_08F95500(D_03002158, i) == 6)
    {
      id = i;
      break;
    }
  }
  if (id >= 0)
  {
    ItemA *target = ListAt(&o->l64, 0);
    ItemA *next = NULL;
    ItemA *cur = NULL;
    j = 0;
    o = (ObjA *)&o->l34;
    for (; j < ListCount((ListA *)o); j++)
    {
      ItemA *it = ListAt((ListA *)o, j);
      if (sub_08F903FC(it) == target)
        cur = it;
      if (sub_08F903AC(it) == id)
        next = it;
    }
    if (next != cur)
    {
      s32 dx, dy, inv;
      u16 len;
      if (cur != NULL)
        sub_08F90B80(cur);
      o = (ObjA *)&target->pos;
      dx = (next->pos.x - ((Vec2A *)o)->x) >> 8;
      dy = (next->pos.y - ((Vec2A *)o)->y) >> 8;
      len = sub_08F8F254((dx * dx) + (dy * dy));
      inv = sub_08F8F268(0x10000, len);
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
        p.x = ((Vec2A *)o)->x + dx;
        p.y = ((Vec2A *)o)->y + dy;
        sub_08F96D1C(target, &p);
      }
    }
  }
}

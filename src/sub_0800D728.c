typedef struct Rect
{
  s32 x;
  s32 y;
  s32 w;
  s32 h;
} Rect;
typedef struct Vec
{
  s32 x;
  s32 y;
} Vec;
typedef struct Delta
{
  s32 x;
  s32 y;
  u8 flag;
} Delta;
typedef struct Thing
{
  s32 x0;
  s32 y0;
  s32 x1;
  s32 y1;
  s32 type;
  Delta *delta;
} Thing;
typedef struct Ent
{
  Thing *obj;
  s32 owner;
} Ent;
typedef struct EntList
{
  Ent ents[16];
  u8 hit[16];
  s32 count;
} EntList;
typedef struct Size
{
  u8 pad[4];
  u8 w;
  u8 h;
  u8 pad6[2];
} Size;
typedef struct Col
{
  u8 pad0[0xB8];
  EntList list;
  s32 cnt14C;
  s32 cnt150;
  s32 cnt154;
  s32 cnt158;
  u8 pad15C;
  u32 b0 : 1;
  u32 b1 : 1;
  u32 b2 : 1;
  u32 b3 : 1;
  u32 b4 : 1;
  u8 pad15E[0x12];
  Size size;
  Vec pos;
  u8 pad180[8];
  Vec delta;
} Col;
extern void *sub_08036DBC(s32);
inline static Delta *NewDelta(s32 x, s32 y, u32 flag)
{
  Delta *d = sub_08036DBC(sizeof(Delta));
  d->x = x;
  d->y = y;
  d->flag = flag;
  return d;
}

inline static Thing *InitLine(Thing *t, s32 x0, s32 y0, s32 x1, s32 y1, s32 type)
{
  t->x0 = x0;
  t->y0 = y0;
  t->x1 = x1;
  t->y1 = y1;
  t->type = type;
  t->delta = 0;
  return t;
}

inline static Thing *InitLineDelta(Thing *t, s32 x0, s32 y0, s32 x1, s32 y1, s32 dx, s32 dy, u32 flag, s32 type)
{
  t->x0 = x0;
  t->y0 = y0;
  t->x1 = x1;
  t->y1 = y1;
  t->type = type;
  t->delta = NewDelta(dx, dy, flag);
  return t;
}

inline static void Add(EntList *l, Thing *t, void *owner)
{
  s32 n = l->count;
  Ent *e = (Ent *) ((n * 8) + ((s32) l));
  l->count = n + 1;
  e->obj = t;
  e->owner = (s32) owner;
}

inline static s32 inline_fn(Col *arg0)
{
  return arg0->delta.y;
}

void sub_0800D728(Col *o, EntList *l)
{
  u32 f_1;
  u32 f_2;
  Rect box;
  {
    u32 one;
    one = 1;
    o->b3 = one;
  }
  {
    s32 x;
    s32 y;
    u32 w;
    u32 h;
    Size *s;
    s32 px;
    s32 py;
    px = o->pos.x;
    s = &o->size;
    w = s->w << 8;
    x = px - (w / 2);
    py = o->pos.y;
    h = s->h << 8;
    y = py - (h / 2);
    box.x = x; box.y = y; box.w = w; box.h = h;
  }
  {
    Vec tl = {0, 0};
    tl.x = box.x >> 8;
    tl.y = box.y >> 8;
    {
      Vec br = {0, 0};
      br.x = (box.x + box.w) >> 8;
      br.y = (box.y + box.h) >> 8;
      loop_goto_1:
      {
        if (o->b0 && (l->count < 16))
        {
          Thing *t;
          s32 dx;
          s32 dy;
          t = sub_08036DBC(sizeof(Thing));
          dx = o->delta.x;
          dy = inline_fn(o);
          f_1 = o->b4;
          if (1)
          {
            InitLineDelta(t, tl.x, tl.y, br.x, tl.y, dx, dy, f_1, 3);
          }
          do
          {
            Add(l, t, o);
          }
          while (0);
        }
        {
          u8 *p;
          f_2 = o->b1;
          p = (&o->pad15C) + 1;
          if (f_2 && (l->count < 16))
          {
            {
              Thing *t;
              t = sub_08036DBC(sizeof(Thing));
              InitLine(t, tl.x, tl.y, tl.x, br.y, 2);
              Add(l, t, o);
            }
            if (l->count < 16)
            {
              Thing *t;
              t = sub_08036DBC(sizeof(Thing));
              InitLine(t, br.x, tl.y, br.x, br.y, 1);
              Add(l, t, o);
            }
          }
          if ((((s32) ((*p) << 29)) < 0) && (l->count < 16))
          {
            Thing *t;
            t = sub_08036DBC(sizeof(Thing));
            InitLine(t, tl.x, br.y, br.x, br.y, 5);
            Add(l, t, o);
          }
        }
      }

      if (0)
      {
        goto loop_goto_1;
      }
    }
  }
}


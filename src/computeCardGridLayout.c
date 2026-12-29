s32 divide(s32, s32);
s32 modulo(s32, s32);
typedef struct { s32 x; s32 y; } Vec2;
extern Vec2 gGridItemSize;
extern Vec2 gGridItemSpacing;
typedef struct Obj
{
  u8 pad0[0x58];
  s32 f58;
  u8 pad5C[0xE0 - 0x5C];
  s32 xE0;
  s32 yE4;
  s32 fE8[4];
  s32 stride;
  s32 fFC;
  s32 rows;
  s32 cols;
} Obj;
void computeCardGridLayout(Obj *o)
{
  s32 n = o->f58;
  Vec2 *a;
  Vec2 *b;
  s32 k;
  s32 *p;
  o->stride = 9;
  do {
    a = &gGridItemSize;
    b = &gGridItemSpacing;
    goto check;
  dec:
    o->stride = k - 1;
  check:
    k = o->stride;
    if (k > 1 && modulo(n, k))
      goto dec;
  } while (0);
  p = &o->fFC;
  *p = divide(n, k);
  o->rows = o->stride;
  o->cols = (*p > 3) ? 3 : *p;
  o->xE0 = 0x80 - ((o->rows * (a->x + b->x)) / 2);
  o->yE4 = 0x60 - ((o->cols * (a->y + b->y)) / 2);
}

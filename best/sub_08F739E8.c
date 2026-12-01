typedef struct Rect739 { s32 a, b, c, d; } Rect739;
typedef struct Obj739 {
  u8 pad0[0x0C];
  s32 x;
  s32 y;
  u8 pad14[0x50];
  Rect739 rect;
  u8 pad74[8];
  s32 vx;
  s32 vy;
} Obj739;
void sub_08F739E8(Obj739 *o)
{
  Rect739 *p;
  s32 bx, x2, by, y2, dx, dy, v, nv, sh, d, v2;
  p = &o->rect;
  bx = o->rect.a;
  x2 = bx + p->c / 2;
  by = p->b;
  y2 = by + p->d / 2;
  dx = x2 - o->x;
  dy = y2 - o->y;
  v = o->vx;
  nv = -v;
  if (nv < 0) nv += 31;
  sh = nv >> 5;
  d = dx;
  if (d < 0) d += 63;
  o->vx = v + (sh + (d >> 6));
  v2 = o->vy;
  nv = -v2;
  if (nv < 0) nv += 31;
  sh = nv >> 5;
  d = dy;
  if (d < 0) d += 63;
  o->vy = v2 + (sh + (d >> 6));
  o->x += o->vx;
  o->y += o->vy;
}

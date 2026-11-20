typedef struct 
{
  u8 pad0[0x0C];
  s32 x;
  s32 y;
  u8 pad14[0x50];
  s32 b64;
  s32 b68;
  s32 o6C;
  s32 o70;
  u8 pad74[8];
  s32 v7C;
  s32 v80;
} Obj739;
void sub_08F739E8(Obj739 *o)
{
  s32 *p;
  s32 dx;
  s32 dy;
  s32 bx;
  s32 by;
  s32 x2;
  s32 y2;
  s32 v;
  s32 nv;
  s32 sh;
  s32 d;
  p = (s32 *) (((u8 *) o) + 0x64);
  bx = p[0];
  x2 = bx + (p[2] / 2);
  by = p[1];
  y2 = by + (p[3] / 2);
  dx = x2 - o->x;
  dy = y2 - o->y;
  v = o->v7C;
  nv = -v;
  if (nv < 0)
  {
    nv += 31;
  }
  sh = nv >> 5;
  d = dx;
  if (d < 0)
  {
    d += 63;
  }
  o->v7C = (sh + (d >> 6)) + v;
  v = o->v80;
  nv = -v;
  if (nv < 0)
  {
    nv += 31;
  }
  sh = nv >> 5;
  d = dy;
  if (d < 0)
  {
    d += 63;
  }
  o->v80 = v + (sh + (d >> 6));
  o->x += o->v7C;
  o->y += o->v80;
}


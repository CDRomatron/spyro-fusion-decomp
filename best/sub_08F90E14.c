typedef struct 
{
  s32 pad;
  s32 x;
  s32 y;
} Vec2x;
typedef struct 
{
  s32 dx;
  s32 dy;
} Delta;
extern u16 sub_08F8F254(s32);
extern s32 sub_08F8F268(s32, u16);
inline static Delta GetDelta(Vec2x *a, Vec2x *b)
{
  Delta d = {b->x - a->x, b->y - a->y};
  return d;
}

void sub_08F90E14(Vec2x *a, Vec2x *b)
{
  Delta d;
  s32 scale;
  s32 sx;
  s32 sy;
  s32 half;
  s32 mx;
  s32 my;
  u16 dist;
  d = GetDelta(a, b);
  sx = d.dx * d.dx;
  dist = sub_08F8F254(sx + (sy = d.dy * d.dy));
  scale = sub_08F8F268(0x10000, dist);
  sx = (scale * d.dx) >> 8;
  sy = (scale * d.dy) >> 8;
  mx = 0x1800 - dist;
  half = mx / 2;
  mx = (half * sx) >> 8;
  a->x -= mx;
  my = (half * sy) >> 8;
  a->y -= my;
  b->x += mx;
  b->y += my;
}


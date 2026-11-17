extern u8 sub_0802F3D4(void *, void *);
typedef struct 
{
  s32 x;
  s32 y;
} Vec2;
u32 sub_0800DA3C(u8 *arg0, void *arg1, Vec2 *pos)
{
  s32 ret;
  Vec2 pts[2];
  Vec2 t;
  u8 *p;
  ret = 0;
  p = arg0 + 0x170;
  t.x = p[4];
  t.x = pos->x - (t.x << 7);
  t.y = pos->y;
  pts[0] = t;
  t.x = pos->x + (p[4] << 7);
  pts[1] = t;
  if ((sub_0802F3D4(arg1, pos) || sub_0802F3D4(arg1, &pts[0])) || sub_0802F3D4(arg1, &pts[1]))
  {
    ret = 1;
  }
  return ret;
}


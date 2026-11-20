extern u8 sub_0802F3D4(void *, void *);
typedef struct 
{
  s32 x;
  s32 y;
} Vec2;
u32 sub_0800DA3C(u8 *arg0, void *arg1, Vec2 *pos)
{
  Vec2 pts[2];
  Vec2 t = {0, 0};
  u8 *p;
  s32 ret;
  s32 y;
  u8 *new_var;
  s32 d;
  ret = 0;
  p = (new_var = arg0 - (-0x170));
  d = p[4] << 7;
  ;
  t.x = pos->x - d;
  y = pos->y;
  t.y = y;
  pts[0] = t;
  t.x = y + (p[4] << 7);
  pts[1] = t;
  if ((sub_0802F3D4(arg1, pos) || sub_0802F3D4(arg1, &pts[0])) || sub_0802F3D4(arg1, &pts[1]))
  {
    ret = 1;
  }
  return ret;
}


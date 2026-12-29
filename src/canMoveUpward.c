typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
  s32 d;
} Box;
extern s32 checkRectCollisionLines(void *o, Box b, s32 e);
extern void memcpy(void *dst, const void *src, u32 n);
s32 canMoveUpward(u8 *o)
{
  Box v[2];
  s32 x = *((s32 *) (o + 0x178));
  u8 *p = o + 0x170;
  s32 y;
  u32 w;
  u32 h;
  w = p[4] << 8;
  x -= w >> 1;
  y = *((s32 *) (o + 0x17C));
  h = p[5] << 8;
  y -= h >> 1;
  v[0].a = x;
  v[0].c = w;
  v[0].d = h;
  v[0].b = y - 0x100;
  memcpy(&v[1], &v[0], sizeof(Box));
  return 1 ^ checkRectCollisionLines(o, v[1], 5);
}


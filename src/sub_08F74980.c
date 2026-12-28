typedef struct 
{
  s32 x;
  s32 y;
} Vec2s;
typedef struct 
{
  u8 pad0[0x4C];
  void *f4C;
  s32 f50;
  u8 f54[4];
} Src74980;
extern void sub_08F75428(void *, void *, Vec2s *, Vec2s *, s32);
Vec2s sub_08F74980(Src74980 *src)
{
  Vec2s a;
  Vec2s b;
  unsigned long new_var;
  sub_08F75428(src->f4C, src->f54, &a, &b, 0);
  {
    Vec2s r = {0, 0};
    (&r)->x = a.x + (((b.x - a.x) * src->f50) / 0x2000);
    new_var = ((b.y - a.y) * src->f50) / 0x2000;
    (&r)->y = a.y + new_var;
    return r;
  }
}


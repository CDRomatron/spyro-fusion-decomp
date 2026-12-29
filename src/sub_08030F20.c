struct L
{
  s32 a;
  s32 b;
};
struct C
{
  s32 x;
  s32 y;
};
s32 sub_08001CE0(s32);
void drawSpriteAnimation(u8 *, void *, s32, s32, s32);
void sub_080318C0(void *, struct L *, s32);
inline s32 inline_fn(u8 *arg0)
{
  return (*((s32 *) (arg0 + 0x1E8))) >> 8;
}

void sub_08030F20(u8 *arg0)
{
  struct L l = {0, 0};
  struct C spC;
  s32 v;
  void *pc;
  l.a = (*((s32 *) (arg0 + 0x1E4))) >> 8;
  l.b = inline_fn(arg0);
  v = sub_08001CE0(0x02006890);
  pc = &spC;
  sub_080318C0(pc, &l, v);
  drawSpriteAnimation(arg0 + 0x1EC, &spC, 0x02006F7C, 0x02006F7C, *((s32 *) (arg0 + 0x1E0)));
}


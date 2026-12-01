typedef struct 
{
  s32 x;
  s32 y;
} Vec2;
typedef struct 
{
  s32 pad0[3];
  s32 f0C;
  s32 f10;
  s32 f14;
  s32 f18[4];
  s32 f28[4];
} G220;
typedef struct 
{
  void *vt;
  u8 pad4[0x34];
  s32 f38[4];
  s32 f48[4];
  s32 f58;
} Obj;
extern u8 D_02006088;
extern u8 D_020070C8;
extern G220 D_02008220;
extern s32 D_0805F2B4[];
extern s32 D_0805F314[];
extern u8 D_0805F898[];
void sub_080192B8(Obj *);
s32 sub_08036DBC(s32);
s32 sub_080162D8(s32, s32);
s32 sub_0802B460(s32, s32, Vec2 *);
void sub_0801B4B8(Obj *, s32, s32);
s32 sub_0800772C(s32, void *, s32, s32, u8, Vec2 *);
void *sub_08014F20(void);
void *sub_08014BC0(void *);
u8 sub_08007348(void *, s32);
void sub_08007324(void *, s32);
void sub_08001F64(void *, s32);
void sub_08007264(void *, s32);
Obj *sub_08030664(Obj *o)
{
  Vec2 *new_var2;
  Vec2 pos1;
  s32 new_var;
  Vec2 pos2;
  s32 *p;
  s32 i;
  sub_080192B8(o);
  o->vt = &D_02006088;
  o->f58 = 0;
  p = o->f38;
  o->f38[3] = 0;
  do
  {
    o->f38[2] = 0;
    o->f38[1] = 0;
  }
  while (0);
  o->f38[0] = 0;
  for (i = 0; i < D_02008220.f10; i++)
  {
    s32 a;
    if (D_02008220.f14 == i)
    {
      if (o || (&D_02008220))
      {
        o->f48[i] = 0;
      }
      else
      {
        o->f48[i] = 0;
      }
    }
    else
      if (i > D_02008220.f14)
    {
      o->f48[i] = i;
    }
    else
    {
      o->f48[i] = i + 1;
    }
    new_var2 = &pos1;
    {
      Vec2 t = {0x18, (o->f48[i] * 37) + 0x1C};
      pos1 = t;
    }
    {
      Vec2 t = {pos1.x + 0x1C, pos1.y};
      pos2 = t;
      if (1)
      {
      }
    }
    a = sub_08036DBC(0x28);
    sub_0801B4B8(o, sub_0802B460(a, sub_080162D8(sub_08036DBC(0x3C), D_0805F2B4[D_02008220.f28[i]]), new_var2), 1);
    a = sub_08036DBC(0x28);
    sub_0801B4B8(o, sub_0802B460(a, sub_080162D8(sub_08036DBC(0x3C), D_0805F314[i]), &pos2), 1);
    if ((D_02008220.f18[i] + 1) > 0)
    {
      s32 *slot = &p[i];
      s32 r;
      r = sub_0800772C(new_var = sub_08036DBC(0x3C), &D_0805F898[D_02008220.f18[i] * 12], 1, 1, 1, &pos2);
      *slot = r;
      sub_0801B4B8(o, r, 1);
      if ((&D_02008220)->f14 == D_02008220.f0C)
      {
        if (!sub_08007348(sub_08014BC0(sub_08014F20()), D_02008220.f18[i]))
        {
          sub_08007324(sub_08014BC0(sub_08014F20()), D_02008220.f18[i]);
          sub_08001F64(&D_020070C8, D_02008220.f18[i]);
        }
      }
      if ((D_02008220.f14 != D_02008220.f0C) && (i == D_02008220.f0C))
      {
        sub_08007264(sub_08014BC0(sub_08014F20()), D_02008220.f18[i]);
      }
    }
  }

  return o;
}


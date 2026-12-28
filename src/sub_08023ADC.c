typedef struct 
{
  s16 delta;
  s16 idx;
  void *fn;
} VEnt;
typedef struct 
{
  VEnt e[4];
} VTbl;
typedef struct 
{
  s32 x;
  s32 y;
} Vec2;
typedef struct 
{
  u8 b0 : 4;
  u8 f4 : 1;
  u8 b5 : 3;
} Flags15C;
void _call_via_r1(void *, void *);
void _call_via_r2(void *, u8, void *);
void sub_0800DBAC(void *);
void sub_080238D8(void *);
void sub_080239AC(void *);
void sub_08023CC4(Vec2 *, void *);
u8 sub_080247E4(void *);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, s32, s32);
void sub_08023ADC(u8 *o)
{
  int new_var;
  Vec2 pos;
  s32 *pp;
  if (o[0x10] != 0)
  {
    u8 **p2 = (u8 **) (o + 0x2E0);
    if (((*p2) != 0) && (sub_080247E4(o) != 0))
    {
      sub_08029B0C(sub_08029C8C(), (s32) (*p2), 0x100);
    }
  }
  new_var = -0x1C0;
  pp = (s32 *) (o + 0x2D8);
  if ((*pp) != 0)
  {
    u8 *s = (u8 *) (*pp);
    u8 b = (*((u8 **) (o - new_var)))[0x28];
    u8 *sub = *((u8 **) (s + 0x1C0));
    VTbl *vt = *((VTbl **) (sub + 0x30));
    _call_via_r2(sub + vt->e[3].delta, b, vt->e[3].fn);
    sub_08023CC4(&pos, o);
    {
      u8 *t = (u8 *) (*pp);
      s32 x = pos.x;
      s32 y = pos.y;
      *((s32 *) (t + 0x178)) = x;
      *((s32 *) (t + 0x17C)) = y;
    }
    {
      u8 *t = (u8 *) (*pp);
      VTbl *v2 = *((VTbl **) t);
      _call_via_r1(t + v2->e[2].delta, v2->e[2].fn);
    }
  }
  if ((o[0x2E4] != 0) && (o[0x10] == 0))
  {
    sub_0800DBAC(o);
  }
  sub_080238D8(o);
  {
    u8 *t = *((u8 **) (o + 0x1DC));
    VTbl *v3 = *((VTbl **) t);
    _call_via_r1(t + v3->e[2].delta, v3->e[2].fn);
  }
  o[0x264] = 0;
  ((Flags15C *) (o + 0x15C))->f4 = 0 * 0;
  sub_080239AC(o);
}


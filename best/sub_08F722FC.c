extern u32 D_0200E75C;
typedef union 
{
  s32 x[9];
  struct 
  {
    s32 p0;
    s32 p1;
    s32 y[4];
    s32 tail[3];
  } u;
} S;
void sub_08F72280(void *, u8 *, u8 **, S *);
void sub_08F721AC(void *, s32 *, S *);
inline static s32 GetExt(u8 *p)
{
  return *((s32 *) (p + 8));
}

inline static s32 Sum(s32 *p)
{
  return p[1] + p[3];
}

u8 *sub_08F722FC(u8 *arg0, u8 *arg1)
{
  S s;
  u8 *p;
  u8 *next;
  s32 val;
  s = *((S *) (arg0 + 4));
  p = arg1;
  goto test;
  body:
  sub_08F72280(arg0, p, &next, &s);

  val = (s32) (&D_0200E75C);
  if ((*next) == 0)
  {
    goto zero_case;
  }
  if ((*next) == 0xC)
  {
    goto case_c;
  }
  sub_08F721AC(arg0, &val, &s);
  p = next + 1;
  goto test;
  case_c:
  s.x[1] = Sum(s.u.y);

  p = next + 1;
  goto test;
  zero_case:
  p = next;

  test:
  if ((*p) == 0)
  {
    goto done;
  }

  if ((s.x[1] + GetExt((u8 *) s.x[6])) < (s.u.y[3] + s.u.y[1]))
  {
    goto body;
  }
  done:
  return p;

}


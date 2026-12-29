extern u8 D_080DBFCC[];
extern s32 sub_08014BE8(u8 *, s32, s32, u8);
extern s32 sub_08014E24(void *);
inline static s32 Get(s32 n, s32 k, s32 *p)
{
  s32 v = 0;
  if (n >= k)
    v = *p;
  return v;
}

s32 getCompletionPercent(void *o)
{
  s32 sum = 0;
  u8 *new_var;
  s32 i;
  s32 j;
  s32 ni;
  s32 nj;
  s32 row;
  s32 *p;
  i = 0;
  outer:
  j = 0;

  ni = i + 1;
  new_var = D_080DBFCC;
  row = i * 27;
  inner:
  nj = j + 1;

  {
    s32 off = j * 48;
    s32 base = (row << 5) + (s32)new_var;
    p = (s32 *) (off + base);
  }
  sum += Get(sub_08014BE8(o, i, j, 0), 2, p);
  p++;
  sum += Get(sub_08014BE8(o, i, j, 0), 3, p);
  p++;
  sum += Get(sub_08014BE8(o, i, j, 0), 4, p);
  j = nj;
  if (j <= 17)
  {
    goto inner;
  }
  i = ni;
  if (i <= 4)
  {
    goto outer;
  }
  sum += sub_08014E24(o);
  return sum;
}

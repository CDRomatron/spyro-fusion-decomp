#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
typedef struct 
{
  s32 a;
  s32 b;
} Pair;
extern Pair D_0803CAD4;
extern Pair D_0803CADC;
extern Pair D_0803CAE4;
extern Pair D_0803CAEC;
s32 sub_08036DBC(s32);
M2C_UNK sub_0800027C(void *, s32, s32);
s32 sub_08001F7C(s32, s32);
M2C_UNK sub_08007D80(void *);
M2C_UNK sub_08007F90(void *);
s32 sub_080162D8(s32, s32);
M2C_UNK sub_080192B8(void);
M2C_UNK sub_0801B4B8(void *, void *, s32);
void *sub_0802B460(s32, s32, void *);
inline s32 inline_fn(int arg0)
{
  return sub_080162D8(sub_08036DBC(arg0), 0x082E1F48);
}

void *sub_08007794(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  int new_var2;
  void **new_var;
  Pair g0;
  Pair g1;
  Pair g2;
  Pair g3;
  s32 var_r4;
  s32 z;
  s32 idx;
  s8 *p38;
  void *temp_r0;
  void *temp_r2;
  sub_080192B8();
  *((s32 *) (((s8 *) arg0) + 0)) = 0x02001F70;
  p38 = (s8 *)arg0 + 0x38;
  *p38 = z = 0;
  *((s32 *) (((s8 *) arg0) + 0x3C)) = z;
  *((s32 *) (((s8 *) arg0) + 0x40)) = z;
  *((s32 *) (((s8 *) arg0) + 0x44)) = z;
  *((s32 *) (((s8 *) arg0) + 0x48)) = arg2;
  *((s32 *) (((s8 *) arg0) + 0x4C)) = arg3;
  *((s32 *) (((s8 *) arg0) + 0x50)) = 0x020070C8;
  *((s32 *) (((s8 *) arg0) + 0x54)) = z;
  *((s32 *) (((s8 *) arg0) + 0x58)) = z;
  *((s32 *) (((s8 *) arg0) + 0x5C)) = z;
  *((void **) (((s8 *) arg0) + 0x60)) = (void *)z;
  var_r4 = 0;
  do
  {
    if ((sub_08001F7C(*((s32 *) (((s8 *) arg0) + 0x4C)), var_r4) << 0x18) != 0)
    {
      *((s32 *) (((s8 *) arg0) + 0x54)) = (*((s32 *) (((s8 *) arg0) + 0x54))) + 1;
    }
    idx = var_r4 + 1;
    if ((sub_08001F7C(*((s32 *) (((s8 *) arg0) + 0x4C)), idx) << 0x18) != 0)
    {
      *((s32 *) (((s8 *) arg0) + 0x54)) = (*((s32 *) (((s8 *) arg0) + 0x54))) + 1;
    }
    idx = var_r4 + 2;
    if ((sub_08001F7C(*((s32 *) (((s8 *) arg0) + 0x4C)), idx) << 0x18) != 0)
    {
      *((s32 *) (((s8 *) arg0) + 0x54)) = (*((s32 *) (((s8 *) arg0) + 0x54))) + 1;
    }
    idx = var_r4 + 3;
    if ((sub_08001F7C(*((s32 *) (((s8 *) arg0) + 0x4C)), idx) << 0x18) != 0)
    {
      *((s32 *) (((s8 *) arg0) + 0x54)) = (*((s32 *) (((s8 *) arg0) + 0x54))) + 1;
    }
    idx = var_r4 + 4;
    if ((sub_08001F7C(*((s32 *) (((s8 *) arg0) + 0x4C)), idx) << 0x18) != 0)
    {
      *((s32 *) (((s8 *) arg0) + 0x54)) = (*((s32 *) (((s8 *) arg0) + 0x54))) + 1;
    }
    var_r4 += 5;
  }
  while (var_r4 <= 0xC7);
  {
    s32 t = sub_08036DBC(0x28);
    do
    {
      *((void **) (((s8 *) arg0) - (-0x60))) = sub_0802B460(t, inline_fn(0x3C), (void *) 0x0803CACC);
    }
    while (0);
  }
  g0 = D_0803CAD4;
  g1 = D_0803CADC;
  {
    s32 t = sub_08036DBC(0x28);
    void *r = sub_0802B460(t, sub_080162D8(sub_08036DBC(0x3C), 0x082E2098), &g0);
    *((void **) (((s8 *) arg0) + 0x64)) = r;
    do
    {
    }
    while (0);
    sub_0801B4B8(arg0, r, 1);
  }
  {
    s32 t = sub_08036DBC(0x28);
    void *r = sub_0802B460(t, sub_080162D8(sub_08036DBC(0x3C), 0x082E2080), &g1);
    *((void **) (((s8 *) arg0) + 0x68)) = r;
    sub_0801B4B8(arg0, r, 1);
  }
  g2 = D_0803CAE4;
  g3 = D_0803CAEC;
  {
    s32 t = sub_08036DBC(0x28);
    void *r = sub_0802B460(t, sub_080162D8(sub_08036DBC(0x3C), 0x082E20B0), &g2);
    *((void **) (((s8 *) arg0) + 0x6C)) = r;
    sub_0801B4B8(arg0, r, 1);
  }
  new_var = (void **) (((s8 *) arg0) + 0x70);
  new_var2 = 0x3C;
  {
    s32 t = sub_08036DBC(0x28);
    void *r = sub_0802B460(t, sub_080162D8(sub_08036DBC(new_var2), 0x082E20B0), &g3);
    *new_var = r;
    sub_0801B4B8(arg0, r, 1);
  }
  temp_r0 = *((void **) (((s8 *) (*((void **) (((s8 *) arg0) + 0x6C)))) + 0x20));
  temp_r2 = *((void **) (((s8 *) temp_r0) + 0x30));
  sub_0800027C(temp_r0 + (*((s16 *) (((s8 *) temp_r2) + 0x20))), 1, *((s32 *) (((s8 *) temp_r2) + 0x24)));
  sub_08007D80(arg0);
  sub_08007F90(arg0);
  return arg0;
}

s32 sub_08F9338C(void *);
u8 *sub_08F93398(void *);
s32 *sub_08F96BB4(s32);
void sub_08F8F288(u8 *, s32, s32);
inline static void Dispatch(u8 *e, s32 a)
{
  u8 *vt = *((u8 **) e);
  sub_08F8F288(e + (*((s16 *) (vt + 0x30))), a, *((s32 *) (vt + 0x34)));
}

inline u8 *inline_fn(u8 *arg0)
{
  return arg0 + 0x20;
}

void sub_08F93300(u8 *o, s32 v)
{
  u8 *new_var2;
  u8 *new_var;
  Dispatch((*((u8 ***) ((*((u8 **) inline_fn(o))) + 4)))[sub_08F9338C(o)], 0);
  *((s32 *) new_var2) = v;
  new_var2 = o + 0x2C;
  new_var = o;
  Dispatch((*((u8 ***) ((*((u8 **) (new_var + 0x20))) + 4)))[sub_08F9338C(new_var)], 1);
  if (((*((u8 **) (new_var + 0x24))) != 0) && (sub_08F9338C(new_var) < (*((s32 *) ((*((u8 **) (new_var + 0x20))) + 0xC)))))
  {
    u8 *t = sub_08F93398(new_var);
    s32 *p = sub_08F96BB4((*((s32 **) (t + 4)))[sub_08F9338C(new_var)]);
    u8 *q = *((u8 **) (new_var + 0x38));
    s32 a = p[0];
    s32 x = a + (*((s32 *) (q + 8)));
    s32 b = p[1];
    s32 y = b + (*((s32 *) (q + 0xC)));
    u8 *d = *((u8 **) (new_var - -0x24));
    if (1)
    {
      *((s32 *) (d + 4)) = x;
      *((s32 *) (d + 8)) = y;
    }
  }
}


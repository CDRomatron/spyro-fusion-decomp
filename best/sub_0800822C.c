void sub_080076D4(u32, s32);
u32 sub_08029C8C(void);
void sub_08029B0C(u32, u32, u32);
inline static u32 ArrVal(u8 *o, s32 idx)
{
  u8 *arr = o + 0x74;
  return *((u32 *) (arr + idx));
}

inline static u32 GetVal(u8 *o, s32 t)
{
  s32 d = (*((s32 *) (o + 0xEC))) - (*((s32 *) (o + 0xF4)));
  s32 n = t - (*((s32 *) (o + 0xF0)));
  return ArrVal(o, ((n * 3) + d) * 4);
}

void sub_0800822C(u8 *o)
{
  s32 t = *((s32 *) (o + 0xE8));
  u8 *f;
  u8 *new_var;
  u32 v;
  new_var = o;
  if (t < ((*((s32 *) (new_var + 0xF8))) - 1))
  {
    f = o + 0x38;
    if (*f)
    {
      v = ((u32 *) (*((u32 *) (new_var + 0x5C))))[*((s32 *) (new_var + 0x44))];
    }
    else
    {
      v = GetVal(o, t);
    }
    sub_080076D4(v, 0);
    t = (*((s32 *) (o + 0xE8))) + 1;
    *((s32 *) (o + 0xE8)) = t;
    if (*f)
    {
      v = ((u32 *) (*((u32 *) (o + 0x5C))))[*((s32 *) (new_var + 0x44))];
    }
    else
    {
      v = GetVal(new_var, t);
    }
    sub_080076D4(v, 1);
    sub_08029B0C(sub_08029C8C(), 0x080E8684, 0x100);
  }
}


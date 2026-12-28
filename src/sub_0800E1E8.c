void sub_0800E1E8(u8 *a, u8 v)
{
  u8 *p = ((u8 *) a) + (0xAE << 1);
  s32 one = 1;
  s32 low = (v & one) << 1;
  int new_var;
  s32 old = *p;
  s32 mask = one - 4;
  new_var = old & mask;
  old = new_var | low;
  *p = old;
}

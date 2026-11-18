void sub_0800E1E8(u8 *a, u8 v);
void sub_0800E1CC(u8 *a, u8 v);
void sub_0800E194(u8 *a, u8 v);
void sub_0800E178(u8 *a, u8 v)
{
  u8 *p = ((u8 *) a) + (0xAE << 1);
  s32 one = 1;
  s32 low = (v & one) << 6;
  s32 old = *p;
  int new_var;
  s32 mask = one - 0x42;
  new_var = (old = (old & mask) | low);
  *p = new_var;
}


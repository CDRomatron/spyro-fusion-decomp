static inline void ClearSlot(u32 *slot, u32 zero)
{
  u8 *p = (u8 *)(*slot);
  if ((p != NULL) && ((p[0x15C] << 0x1F) != 0))
  {
    *slot = zero;
  }
}

void sub_0800BB88(u32 *o)
{
  u32 *s;
  u32 *p;
  u32 zero;
  zero = 0;
  do { s = o;
  s += 6;
  p = o;
  ClearSlot(&p[6], zero);
  ClearSlot(&s[1], zero);
  ClearSlot(&s[2], zero);
  ClearSlot(&s[3], zero);
  ClearSlot(&s[4], zero);
  ClearSlot(&s[5], zero); } while (0);
}

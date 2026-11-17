inline static void ClearSlot(u32 *slot, u32 zero)
{
  u8 *p = (u8 *) (*slot);
  if ((p != NULL) && ((p[0x15C] << 0x1F) != 0))
  {
    *slot = zero;
  }
}

void sub_0800BB88(u8 *o)
{
  u32 zero = 0;
  u32 *s = (u32 *) (o + 0x18);
  ClearSlot((u32 *) (o + 0x18), zero);
 do { ClearSlot(&s[1], zero); ClearSlot(&s[2], zero); } while (0);
  ClearSlot(&s[3], zero);
  ClearSlot(&s[4], zero);
  ClearSlot(&s[5], zero);
}

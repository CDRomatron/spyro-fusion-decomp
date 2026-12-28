static inline void ClearSlot(u32 *slot, u32 zero)
{
  u8 *p = (u8 *)(*slot);
  if ((p != NULL) && ((p[0x15C] << 0x1F) != 0))
    *slot = zero;
}
void sub_0801E280(u32 *o)
{
  u32 zero = 0;
  u32 *s = o + 0x9A;
  s32 i;
  for (i = 0; i < 3; i++) {
    ClearSlot(s, zero);
    s++;
  }
}

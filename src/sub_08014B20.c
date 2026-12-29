u8 hasCard(void *);
void addCard(void *, s32);
void sub_08014B20(u8 *o, s32 a)
{
  u8 *p = o + 0x19C;
  do { if (!hasCard(p))
  {
 do { do { addCard(p, a); *((s32 *) (o + 0x1C4)) = a; o[0x1BD] = 1; } while (0); } while (0);
  } } while (0);
}

u8 sub_08007348(void *);
void sub_08007324(void *, s32);
void sub_08014B20(u8 *o, s32 a)
{
  u8 *p = o + 0x19C;
  do { if (!sub_08007348(p))
  {
 do { do { sub_08007324(p, a); *((s32 *) (o + 0x1C4)) = a; o[0x1BD] = 1; } while (0); } while (0);
  } } while (0);
}

/* identical to sub_0800211C (matched), with its names changed by decompdecomp */
void sub_0802FB48(void);
s32 sub_0802F9DC(void *a, s32 b, s32 c, u8 d);
void sub_08004CFC(void *arg0)
{
  s32 m = 0x11;
  u8 v;
  sub_0802FB48();
  v = *(((u8 *) arg0) + 0x15C);
  do
  {
    v &= -m;
 do { *(((u8 *) arg0) + 0x15C) = v; } while (0);
  }
  while (0);
}

void *sub_08002138(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4);

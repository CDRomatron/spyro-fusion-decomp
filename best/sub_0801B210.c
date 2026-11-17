s32 sub_0800025C(s32, s32);
void sub_0800027C(u8 *, s32, s32);
void sub_0800B124(s32, s32);
void sub_0800C54C(u8 *, s32);
void sub_0801B210(s32 *);
void sub_0801B128(u8 *arg0, s32 arg1, s32 *arg2);
void sub_0801B210(s32 *arg0)
{
  s32 *r1;
  s32 *r2;
  s32 *new_var;
  s32 *list;
  s32 n;
  if (arg0[3] != 0)
  {
    do
    {
      new_var = (s32 *) arg0[1];
      r2 = new_var;
      r2 = (s32 *) r2[0];
      if (r2 != NULL)
      {
        r1 = (s32 *) r2[0];
        sub_0800027C(((u8 *) r2) + (*((s16 *) (((u8 *) r1) + 8))), 3, r1[3]);
      }
      n = arg0[3] - 1;
      arg0[3] = n;
      list = (s32 *) arg0[1];
      list[0] = list[n];
    }
    while (n != 0);
  }
}

void sub_0801B250(s32 *arg0, s32 arg1);

s32 sub_0802318C(void *, s32);
s32 sub_08023260(void *);
s32 sub_080232AC(void *, s32);
inline s8 *inline_fn(s8 *arg0, int arg1)
{
  return arg0 + arg1;
}

void sub_08022F90(void *arg0)
{
  s32 temp_r1;
  s32 temp_r2;
  s32 temp_r5;
  s32 var_r5;
  s32 var_r6;
  void *temp_r2_2;
  void *temp_r3;
  var_r5 = 0;
  if (var_r5 <= ((s32) (*((s32 *) (((s8 *) arg0) + 0xC)))))
  {
    var_r6 = 0;
    loop_2:
    temp_r1 = *((s32 *) inline_fn((s8 *) (var_r6 + (*((s32 *) inline_fn((s8 *) arg0, 0x18)))), 0x10));
    if ((temp_r1 != 0) && ((sub_0802318C(arg0, temp_r1) << 0x18) != 0))
    {
      if (((s32) (*((s32 *) (((s8 *) arg0) + 0xC)))) >= var_r5)
      {
        do
        {
          sub_08023260(arg0);
        }
        while (((s32) (*((s32 *) inline_fn((s8 *) arg0, 0xC)))) >= var_r5);
      }
    }
    else
    {
      var_r6 += 0x14;
      var_r5 += 1;
      if (var_r5 <= ((s32) (*((s32 *) (((s8 *) arg0) + 0xC)))))
      {
        goto loop_2;
      }
    }

  }
  if (((s32) (*((s32 *) inline_fn((s8 *) arg0, 0xC)))) >= 0)
  {
    loop_9:
    temp_r3 = *((void **) (((s8 *) arg0) + 0x14));

    temp_r2 = *((s32 *) (((s8 *) temp_r3) + 4));
    temp_r5 = (*((s32 *) (((s8 *) temp_r3) + 0))) + (temp_r2 * 0xC);
    *((s32 *) (((s8 *) temp_r3) + 4)) = (s32) (temp_r2 + 1);
    sub_080232AC(arg0, temp_r5);
    if (((s32) (*((s32 *) inline_fn((s8 *) arg0, 0xC)))) >= 0)
    {
      temp_r2_2 = *((void **) inline_fn((s8 *) arg0, 0x14));
      if (((*((s32 *) inline_fn((s8 *) temp_r2_2, 0))) + ((*((s32 *) (((s8 *) temp_r2_2) + 4))) * 0xC)) == temp_r5)
      {
        *((s32 *) inline_fn((s8 *) arg0, 4)) = (s32) ((*((s32 *) (((s8 *) arg0) + 4))) + 1);
        return;
      }
      *((s32 *) inline_fn((s8 *) arg0, 4)) = 0;
      goto loop_9;
    }
  }
}

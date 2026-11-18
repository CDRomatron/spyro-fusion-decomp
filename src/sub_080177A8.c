void sub_0802B0DC(u8 *, u32, s32);
void sub_0802FB48(void *);
s32 sub_08005F04(s32);
void sub_080178B8(void *);
void sub_0802B1B0(u8 *, s32);
void sub_080177A8(void *arg0)
{
  s32 temp_r0;
  int new_var;
  if (sub_08005F04(0x02006924) != (*((s32 *) (((u8 *) arg0) + 0x1DC))))
  {
    temp_r0 = sub_08005F04(0x02006924);
    switch (temp_r0)
    {
      case 1:
        sub_0802B0DC(*((u8 **) (((u8 *) arg0) + 0x1C0)), 0x082A2010, 0);
        break;

      case 5:
        sub_0802B1B0(*((u8 **) (((u8 *) arg0) + 0x1C0)), 0);
        sub_0802B0DC(*((u8 **) (((u8 *) arg0) + 0x1C0)), 0x082A1FF8, 0);
        break;

      case 6:
        sub_0802B1B0(*((u8 **) (((u8 *) arg0) - (-0x1C0))), 0);
        sub_0802B0DC(*((u8 **) (((u8 *) arg0) + 0x1C0)), 0x082A2028, 0);
        break;

    }

    *((s32 *) (((u8 *) arg0) + 0x1DC)) = temp_r0;
  }
  ;
  new_var = 0xC;
  switch (*((s32 *) (((u8 *) arg0) + 0x1DC)))
  {
    case 3:
      if (*((u8 *) (*((u8 **) (((u8 *) arg0) + 0x1C0)))))
    {
      sub_0802B0DC(*((u8 **) (((u8 *) arg0) + 0x1C0)), 0x082A2010, 0);
    }
      break;

    case 4:
      if ((*((u8 *) (0x02006C04 + new_var))) & 1)
    {
      sub_080178B8(arg0);
      sub_0802B0DC(*((u8 **) (((u8 *) arg0) + 0x1C0)), 0x082A2040, 0);
    }
      break;

    case 5:

    case 6:
      if (*((u8 *) (*((u8 **) (((u8 *) arg0) + 0x1C0)))))
    {
      sub_0802B0DC(*((u8 **) (((u8 *) arg0) + 0x1C0)), 0x082A2010, 0);
    }
      break;

  }

  sub_0802FB48(arg0);
}


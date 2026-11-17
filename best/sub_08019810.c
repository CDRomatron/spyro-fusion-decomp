extern u8 D_02006C04[];
void sub_0801B494(void);
s32 sub_0801980C(void *);
s32 sub_0800026A(s32, s32);
void sub_0800027C(void *, s32, s32);
void sub_08019870(u8 *arg0);
void sub_08019840(u8 *arg0);
void sub_08019810(u8 *arg0)
{
  u8 *new_var;
  s32 a = sub_0801980C(arg0) - 1;
  if (a != sub_0801980C(arg0))
  {
    u8 *q;
    if (1)
    {
 do { if (a < 0) { a += *((s32 *) ((new_var = *((u8 **) (arg0 + 0x1C))) + 0xC)); } } while (0);
    }
    q = *((u8 **) arg0);
    sub_0800027C(arg0 + (*((s16 *) (q + 0x38))), a, *((s32 *) (q + 0x3C)));
  }
}

void sub_080197A8(u8 *arg0);

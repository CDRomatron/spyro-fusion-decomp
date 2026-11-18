s32 sub_08F7105C(void *);
void sub_08F70FD0(void *, s32);
s32 sub_08F711FC(s32);
void sub_08F70F90(void *o)
{
  s32 i = sub_08F7105C(o) - 1;
  u8 *q;
  goto test;
  loop:
  i = i - 1;

  test:
  if (i == sub_08F7105C(o))
  {
    return;
  }

  if (i < 0)
  {
    q = *((u8 **) (((u8 *) o) + 0x20));
    i += *((s32 *) (q + 0xC));
  }
  else
  {
    q = *((u8 **) (((u8 *) o) + 0x20));
  }
  {
    s32 *arr = *((s32 **) (q + 4));
    s32 off;
    if ((sub_08F711FC(*((s32 *) (((u8 *) arr) + (i * 4)))) << 0x18) != 0)
    {
      sub_08F70FD0(o, i);
      return;
    }
  }
  goto loop;
}


void sub_08F71578(s32);
void sub_08F715E4(void *, s32);
void sub_08F70E14(u8 *o, s32 a);
void sub_08F93280(void *);
void sub_08F932C0(void *);
s32 sub_08F933A0(void *);
void sub_08F93920(void);
void sub_08F93228(u8 *o, u8 *a)
{
  u8 *new_var;
  if ((a[0] & 2) && sub_08F933A0(o))
  {
    sub_08F933A0(o);
    sub_08F93920();
    return;
  }
  if ((a[0] & 0x80) && (*((s32 *) ((*((s32 *) (o + 0x20))) + 0xC))))
  {
    new_var = o;
    sub_08F93280(new_var);
    return;
  }
  if ((a[0] & 0x40) && (*((s32 *) ((*((s32 *) (o + 0x20))) + 0xC))))
  {
    sub_08F932C0(o);
  }
}

s32 sub_08F6D44A(s32, s32);
void selectMpMenuButton(void *, s32);
s32 sub_08F7105C(void *);
s32 sub_08F711FC(s32);
void sub_08F93280(void *o);
void sub_08F932C0(void *o);

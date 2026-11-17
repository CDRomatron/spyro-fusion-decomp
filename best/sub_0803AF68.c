void sub_08039FBC(void *);
s32 sub_0803B83C(s32, s32, u16, s32);
void sub_08038C60(void *arg0);
s16 sub_080390C4(u16 arg0, s32 arg1);
void sub_0803A974(void *arg0);
volatile unsigned long long sub_0803AF68(u16 arg0)
{
  s32 r = 0;
  if (arg0 == 4)
  {
    *((u32 *) 0x0200AEC0) = 0x08FB4658;
  }
  else
    if (arg0 == 0x40)
  {
    *((u32 *) 0x0200AEC0) = 0x08FB4664;
  }
  else
  {
    *((u32 *) 0x0200AEC0) = 0x08FB4658;
    r = 1;
  }
  return r;
}


u32 getRandomNumber(void);
void sub_08000310(void *, s32);
void sub_08002CF4(u8 *o)
{
  void **pp;
  s32 *cnt;
  u32 t;
  u8 *p;
  s32 spd;
  if ((*((s32 *) (o + 0x2A4))) == 0x12C)
  {
    t = getRandomNumber();
    if ((((s32) t) % 2) == 2)
    {
      sub_08000310(*((void **) (o + 0x1BC)), 0x40);
    }
    else
    {
      sub_08000310(*((void **) (o + 0x1BC)), -0x40);
    }
  }
  p = o + 0x1BC;
  spd = *(s32 *)(*(void **)p + 0x14);
  pp = (void **)p;
  if (spd > 0)
  {
    *((s32 *) (o + 0x2A4)) += 1;
  }
  else
  {
    *((s32 *) (o + 0x2A4)) -= 1;
  }
  cnt = (s32 *) (o + 0x2A4);
  if ((*cnt) == 0) { sub_08000310(*pp, 0x40); }
  if ((*cnt) == 0x258) { sub_08000310(*pp, -0x40); }
}

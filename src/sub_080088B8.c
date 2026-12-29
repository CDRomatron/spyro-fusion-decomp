extern s32 sub_0800027C(void *, s32, s32);
extern s32 clearBit(void *, s32);
extern s32 sub_08008874(u8 *);
extern s32 sub_08019894(u8 *, s32);
void sub_080088B8(u8 *o, s32 arg1)
{
  s32 i;
  s32 a;
  void **e;
  void *r1;
  *((s32 *) o) = 0x02001F70;
  i = 0;
  do
  {
    a = i;
    clearBit(*((void **) (o + 0x50)), a);
    a = i + 1;
    clearBit(*((void **) (o + 0x50)), a);
    a = i + 2;
    clearBit(*((void **) (o + 0x50)), a);
    a = i + 3;
    clearBit(*((void **) (o + 0x50)), a);
    a = i + 4;
    clearBit(*((void **) (o + 0x50)), a);
    a = i + 5;
    clearBit(*((void **) (o + 0x50)), a);
    a = i + 6;
    clearBit(*((void **) (o + 0x50)), a);
    a = i + 7;
    clearBit(*((void **) (o + 0x50)), a);
    a = i + 8;
    clearBit(*((void **) (o + 0x50)), a);
    a = i + 9;
    clearBit(*((void **) (o + 0x50)), a);
    i = i + 0xA;
  }
  while (i <= 0xC7);
  sub_08008874(o);
  e = *((void ***) (o + 0x60));
  if (e != 0)
  {
    r1 = *e;
    sub_0800027C(((u8 *) e) + (*((s16 *) (((u8 *) r1) + 8))), 3, *((s32 *) (((u8 *) r1) + 0xC)));
  }
  sub_08019894(o, arg1);
}


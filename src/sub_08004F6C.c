u32 sub_08000278(void *, s32);
void sub_0800027C(void *, s32, s32);
s32 sub_0800D94C(void *);
s32 sub_0801CFA8(void *);
s32 sub_0801D008(void *);
s32 sub_0801D06C(void *);
u8 *sub_0801E6C8(void *);

void sub_08004F6C(u8 *arg0)
{
  u8 *p;
  u8 *q;
  u8 *e;
  u32 one;
  p = *((u8 **) arg0);
  p += 0xC8;
  if ((sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4))) >> 5) & (one = 1))
  {
    u8 *e = *((u8 **) (arg0 + 0x1C0));
    u8 *q = *((u8 **) (e + 0x30));
    sub_0800027C(e + (*((s16 *) (q + 0x18))), 1, *((s32 *) (q + 0x1C)));
    if (sub_0801D008(arg0) << 0x18)
    {
      p = *((u8 **) arg0);
      p += 0x128;
      sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4)));
    }
    return;
  }
  p = *((u8 **) arg0);
  p += 0xC8;
  if ((sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4))) >> 4) & one)
  {
    u8 *e = *((u8 **) (arg0 + 0x1C0));
    u8 *q = *((u8 **) (e + 0x30));
    sub_0800027C(e + (*((s16 *) (q + 0x18))), 0, *((s32 *) (q + 0x1C)));
    if (sub_0801D06C(arg0) << 0x18)
    {
      p = *((u8 **) arg0);
      p += 0x128;
      sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4)));
    }
    return;
  }
  if ((sub_0801E6C8(arg0)[8] >> 1) & one)
  {
    p = *((u8 **) arg0);
    p += 0x160;
    sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4)));
    return;
  }
  if (!(sub_0800D94C(arg0) << 0x18))
  {
    p = *((u8 **) arg0);
    p += 0x180;
    sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4)));
    p = *((u8 **) arg0);
    p += 0x178;
    sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4)));
    return;
  }
  one = *(volatile u8 *)(sub_0801E6C8(arg0) + 8);
  if ((one & 1) && (sub_0801CFA8(arg0) << 0x18))
  {
    p = *((u8 **) arg0);
    p += 0x180;
    sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4)));
    p = *((u8 **) arg0);
    p += 0x138;
    sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4)));
  }
}

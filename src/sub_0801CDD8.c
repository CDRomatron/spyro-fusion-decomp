u32 sub_08000278(void *, s32);
void sub_0800027C(void *, s32, s32);
s32 sub_0800D8EC(void *);
s32 sub_0800D90C(void *);
s32 sub_0801D008(void *);
s32 sub_0801D06C(void *);
extern void sub_0801D400(u8 *, s32, u8);
s32 sub_0801D4DC(void *, s32);
void sub_08030268(void *, s32);
extern void sub_08030204(u8 *, u8 *, u8);
void sub_08030244(void *, s32);

void sub_0801CDD8(u8 *arg0)
{
  u8 *p;
  u8 *t;
  u8 *b;
  s32 r;
  p = *(u8 **)arg0;
  p += 0xC8;
  if ((sub_08000278(arg0 + *(s16 *)p, *(s32 *)(p + 4)) >> 5) & 1)
  {
    b = *(u8 **)(*(u8 **)(arg0 + 0x1C0) + 0x30);
    t = *(u8 **)(arg0 + 0x1C0);
    sub_0800027C(t + *(s16 *)(b + 0x18), 1, *(s32 *)(b + 0x1C));
    if (sub_0801D008(arg0) << 0x18)
    {
      r = sub_0801D4DC(arg0, 2) + 8;
      sub_08030268(arg0, r);
      sub_08030204(arg0, r, 1);
      return;
    }
    sub_0801D400(arg0, 1, 1);
    return;
  }
  p = *(u8 **)arg0;
  p += 0xC8;
  if ((sub_08000278(arg0 + *(s16 *)p, *(s32 *)(p + 4)) >> 4) & 1)
  {
    b = *(u8 **)(*(u8 **)(arg0 + 0x1C0) + 0x30);
    t = *(u8 **)(arg0 + 0x1C0);
    sub_0800027C(t + *(s16 *)(b + 0x18), 0, *(s32 *)(b + 0x1C));
    if (sub_0801D06C(arg0) << 0x18)
    {
      r = sub_0801D4DC(arg0, 2) + 8;
      sub_08030268(arg0, r);
      sub_08030204(arg0, r, 0);
      return;
    }
    sub_0801D400(arg0, 1, 0);
    return;
  }
  if (sub_0800D90C(arg0) << 0x18 || sub_0800D8EC(arg0) << 0x18)
  {
    sub_0801D400(arg0, 1, 0);
    return;
  }
  sub_08030244(arg0, 0);
}

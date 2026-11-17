extern void sub_08000278(void *, s32);
extern void sub_0803BC14(void *, void *, s32);
extern u8 sub_0800D94C(void *);
extern void sub_0800D8D8(void *, void *);
void sub_0800C9E8(u8 *o)
{
  s32 buf[4];
  s32 r1;
  s32 x;
  s32 y;
  u32 b1;
  u32 b2;
  u8 *p;
  u8 *r4;
  u8 *q;
  r4 = o + 0x15C;
  if (((s32) ((*r4) << 0x1D)) < 0)
  {
    p = *((u8 **) o);
    p += 0xB0;
    sub_08000278(o + (*((s16 *) p)), *((s32 *) (p + 4)));
  }
  if (((s32) ((*r4) << 0x1E)) < 0)
  {
    p = *((u8 **) o);
    p += 0x88;
    r1 = *((s16 *) p);
    sub_08000278(o + r1, *((s32 *) (p + 4)));
  }
  r1 = sub_0800D94C(o);
  if (r1 != 0)
  {
    r1 = 3;
  }
  *((s32 *) (o + 0x16C)) = r1;
  x = *((s32 *) (o + 0x178));
  q = o + 0x170;
  b1 = q[4] << 8;
  x -= b1 >> 1;
  y = *((s32 *) (o + 0x17C));
  b2 = q[5] << 8;
  y -= b2 >> 1;
  buf[0] = x;
  buf[1] = y;
  buf[2] = b1;
  buf[3] = b2;
  sub_0803BC14(buf, buf, 0x10);
  sub_0800D8D8(o, buf);
}


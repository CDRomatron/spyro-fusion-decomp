s32 sub_0803BC14(void *dst, void *src, s32 n);
s32 sub_0800027C(void *o, void *p, s32 x);
void sub_0800C8FC(u8 *o, u8 **p)
{
  u8 *vt;
  u8 *base;
  u8 *q;
  s32 sp0[4];
  u8 *new_var;
  u32 t3;
  u32 t1;
  s32 r4;
  s32 r2;
  u8 *e;
  new_var = o + 0x1A0;
  q = new_var;
  if ((*((s32 *) (q + 4))) != 0)
  {
    vt = (*p) + 0x50;
    base = ((u8 *) p) + (*((s16 *) vt));
    r4 = *((s32 *) (q - 0x28));
    q = o + 0x170;
    t3 = q[4];
    t3 = t3 << 8;
    r4 = r4 - (t3 >> 1);
    r2 = *((s32 *) (o + 0x17C));
    t1 = q[5];
    t1 = t1 << 8;
    r2 = r2 - (t1 >> 1);
    sp0[0] = r4;
    sp0[1] = r2;
    sp0[2] = t3;
    sp0[3] = t1;
    sub_0803BC14(sp0, sp0, 0x10);
    if (((u8) sub_0800027C(base, sp0, *((s32 *) (vt + 4)))) != 0)
    {
      e = (*((u8 **) o)) + 0x60;
      sub_0800027C(o + (*((s16 *) e)), p, *((s32 *) (e + 4)));
    }
  }
}


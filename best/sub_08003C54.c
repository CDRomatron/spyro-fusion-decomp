typedef struct { s32 a; s32 b; s32 c; } Vec3i;
extern u8 D_0803C934[];
extern void sub_0800027C(void *, s32, void *);
extern void sub_08000278(void *, s32);
extern void sub_08000310(s32, s32);
extern void sub_0800032C(s32, Vec3i *);
void sub_08003C54(u8 *o, s32 arg1)
{
  u8 **e; u8 **v; s32 q; u8 *q2; Vec3i sp0;
  *((s32 *) (o + 0x204)) = 0;
  if (arg1 > (*((s32 *) (o + 0x1DC))))
  {
    if (e)
    {
      e = (u8 **) (o + 0x1C0);
      q = (s32)*e;
      q2 = *((u8 **) (q + 0x30));
      sub_0800027C((void *)(*((s16 *) (q2 + 0x18)) + q), 0, (void*)*((s32 *) (q2 + 0x1C)));
    }
    else
    {
      e = (u8 **) (o + 0x1C0);
      q = (s32)*e;
      q2 = *((u8 **) (q + 0x30));
      sub_0800027C((void *)(*((s16 *) (q2 + 0x18)) + q), 0, (void*)*((s32 *) (q2 + 0x1C)));
    }
  }
  else
    if (arg1 < (*((s32 *) (o + 0x1DC))))
  {
    e = (u8 **) (o + 0x1C0);
    q = (s32)*e;
    q2 = *((u8 **) (q + 0x30));
    sub_0800027C((void *)(*((s16 *) (q2 + 0x18)) + q), 1, (void*)*((s32 *) (q2 + 0x1C)));
  }
  else
  {
    q = (s32)*((u8 **) o);
    q += 0xD8;
    sub_08000278(o + (*((s16 *) q)), *((s32 *) (q + 4)));
    e = (u8 **) (o + 0x1C0);
  }
  sp0 = *((Vec3i *) D_0803C934);
  v = (u8 **) (o + 0x1BC);
  sub_0800032C(*v, &sp0);
  if ((*((*e) + 0x28)) != 0)
  {
    sub_08000310(*v, -(*((s32 *) ((*v) + 0x14))));
  }
}

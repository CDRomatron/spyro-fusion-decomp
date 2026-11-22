extern u32 sub_08000278(void *, s32);
extern void sub_0800027C(void *, s32, s32);
extern s32 sub_0800D94C(void *);
extern s32 sub_0801CFA8(void *);
extern s32 sub_0801D008(void *);
extern s32 sub_0801D06C(void *);
extern u8 *sub_0801E6C8(void *);
typedef struct
{
  s16 off;
  u8 pad[2];
  s32 val;
} Fld;
inline static u32 Call78(u8 *o, u8 *p, s32 off)
{
  Fld *f = (Fld *) (p + off);
  return sub_08000278(o + f->off, f->val);
}
inline static s32 Bit1(u8 b)
{
  return b & 1;
}

void sub_08004F6C(u8 *o)
{
  u8 *q;
  u8 *e;
  s32 one;
  u32 first;
  first = Call78(o, *((u8 **) o), 0xC8);
  first >>= 5;
  one = 1;
  if (first & one)
  {
    u8 *e = *((u8 **) (o + 0x1C0));
    u8 *q = *((u8 **) (e + 0x30));
    sub_0800027C(e + (*((s16 *) (q + 0x18))), one, *((s32 *) (q + 0x1C)));
    if ((sub_0801D008(o) << 0x18) != 0)
    {
      Call78(o, *((u8 **) o), 0x128);
    }
  }
  else
    if ((Call78(o, *((u8 **) o), 0xC8) >> 4) & one)
  {
    u8 *e = *((u8 **) (o + 0x1C0));
    u8 *q = *((u8 **) (e + 0x30));
    sub_0800027C(e + (*((s16 *) (q + 0x18))), 0, *((s32 *) (q + 0x1C)));
    if ((sub_0801D06C(o) << 0x18) != 0)
    {
      Call78(o, *((u8 **) o), 0x128);
    }
  }
  else
    if (one & ((*((u8 *) (sub_0801E6C8(o) + 8))) >> 1))
  {
    Call78(o, *((u8 **) o), 0x160);
  }
  else
    if ((sub_0800D94C(o) << 0x18) == 0)
  {
    Call78(o, *((u8 **) o), 0x180);
    Call78(o, *((u8 **) o), 0x178);
  }
  else
    if (Bit1(sub_0801E6C8(o)[8]) && ((sub_0801CFA8(o) << 0x18) != 0))
  {
    Call78(o, *((u8 **) o), 0x180);
    Call78(o, *((u8 **) o), 0x138);
  }
}

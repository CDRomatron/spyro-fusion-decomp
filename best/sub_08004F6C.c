extern u32 sub_08000278(u8 *, s32);
extern s32 sub_0800027C(u8 *, s32, s32);
extern s32 sub_0800D94C(u8 *);
extern s32 sub_0801CFA8(u8 *);
extern s32 sub_0801D008(u8 *);
extern s32 sub_0801D06C(u8 *);
extern u8 *sub_0801E6C8(u8 *);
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

void sub_08004F6C(u8 *o)
{
  u8 *t;
  u8 *v;
  s32 one = 1;
  if ((Call78(o, *((u8 **) o), 0xC8) >> 5) & one)
  {
    t = *((u8 **) (o + 0x1C0));
    v = *((u8 **) (t + 0x30));
    sub_0800027C(t + (*((s16 *) (v + 0x18))), one, *((s32 *) (v + 0x1C)));
    if ((sub_0801D008(o) << 0x18) != 0)
    {
      Call78(o, *((u8 **) o), 0x128);
    }
  }
  else
    if ((Call78(o, *((u8 **) o), 0xC8) >> 4) & one)
  {
    t = *((u8 **) (o + 0x1C0));
    v = *((u8 **) (t + 0x30));
    sub_0800027C(t + (*((s16 *) (v + 0x18))), 0, *((s32 *) (v + 0x1C)));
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
    if (((*((u8 *) (sub_0801E6C8(o) + 8))) & one) && ((sub_0801CFA8(o) << 0x18) != 0))
  {
    Call78(o, *((u8 **) o), 0x180);
    Call78(o, *((u8 **) o), 0x138);
  }
}


typedef struct 
{
  s32 x;
  s32 y;
  s32 z;
} Vec3i;
extern u8 D_080E8678[];
u32 sub_08000278(u8 *, s32);
void sub_0800027C(u8 *, s32, s32);
void sub_08000314(void *, s32);
void sub_08000318(void *, s32);
u8 sub_0801CED0(u8 *);
Vec3i *sub_0801D318(u8 *);
void sub_0801D3C8(u8 *, s32, s32);
void sub_0801D400(u8 *, s32, s32);
void sub_0801D438(u8 *, s32);
u8 *sub_0801D4DC(u8 *, s32);
inline static void SetPos(u8 *o, Vec3i *v)
{
  *((Vec3i *) (o + 0x1A0)) = *v;
}

inline static s32 Flag(u8 *o)
{
  u8 *p = *((u8 **) o);
  p += 0xC8;
  return (sub_08000278(o + (*((s16 *) p)), *((s32 *) (p + 4))) >> 5) & 1;
}

unsigned long long sub_0801CBF4(u8 *o)
{
  s32 saved;
  s32 b;
  u8 *q;
  u8 *vt;
  saved = *((s32 *) ((*((u8 **) (o + 0x1BC))) + 0xC));
  SetPos(o, sub_0801D318(o));
  sub_0801D438(o, 2);
 do { *((void **) (o + 0x254)) = *((void **) (sub_0801D4DC(o, 2) + 0x24)); if ((*((void **) (o + 0x254))) == D_080E8678) { *((void **) (o + 0x254)) = NULL; } b = Flag(o); q = *((u8 **) (o + 0x1C0)); vt = *((u8 **) (q + 0x30)); sub_0800027C(q + (*((s16 *) (vt + 0x18))), b, *((s32 *) (vt + 0x1C))); sub_0801D400(o, 2, Flag(o)); } while (0);
  sub_0801D3C8(o, 2, 0);
  sub_08000318(*((void **) (o + 0x1BC)), saved);
  if (sub_0801CED0(o))
  {
    sub_08000314(*((void **) (o + 0x1BC)), 0xC);
  }
  *((s32 *) (o + 0x1E4)) = 1;
}

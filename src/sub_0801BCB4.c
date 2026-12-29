typedef struct 
{
  s32 x;
  s32 y;
  s32 z;
} Vec3i;
void *sub_0801D318(void);
void sub_0801D438(u8 *o, s32 n);
void sub_0801D9AC(u8 *o, s32 n);
u32 sub_08000278(void *o, void *v);
void sub_0800027C(void *p, s32 a, void *b);
extern void sub_0801D3C8(u8 *, s32, u8);
extern void applyObjectStateById(u8 *, s32, u8);
void sub_0801BCB4(u8 *o)
{
  u8 *e;
  unsigned char bit;
  *((Vec3i *) (o + 0x1A0)) = *((Vec3i *) sub_0801D318());
  sub_0801D438(o, 2);
  sub_0801D9AC(o, 2);
  e = *((u8 **) o);
  e += 0xC8;
  bit = (sub_08000278(o + (*((s16 *) e)), *((void **) (e + 4))) >> 5) & 1;
  sub_0800027C((*((u8 **) (o + 0x1C0))) + (*((s16 *) ((*((u8 **) ((*((u8 **) (o + 0x1C0))) + 0x30))) + 0x18))), bit, *((void **) ((*((u8 **) ((*((u8 **) (o + 0x1C0))) + 0x30))) + 0x1C)));
  e = *((u8 **) o);
  e += 0xC8;
  bit = (sub_08000278(o + (*((s16 *) e)), *((void **) (e + 4))) >> 5) & 1;
  applyObjectStateById(o, 2, bit);
  sub_0801D3C8(o, 2, 0);
  *((s32 *) (o + 0x1E4)) = 1;
}

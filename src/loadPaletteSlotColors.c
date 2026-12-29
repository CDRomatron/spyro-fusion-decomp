typedef struct 
{
  u8 pad[0x114];
  u32 f[1];
} Obj;
extern s16 sub_08008EC0(u16);
extern s16 sub_08008F1C(u16);
extern s16 sub_08008F80(u16);
extern u8 *D_02006950;
extern volatile u32 D_040000D4[];

/**
 * Loads 16 palette colors into the given palette slot, transforming colors when global effect flags
 * are set, then DMAs the result (or source) to the slot's destination address.
 */
s32 loadPaletteSlotColors(u8 *o8, s32 slotIndex, u16 *srcColors)
{
  Obj *o = (Obj *) o8;
  u16 transformed[16];
  s32 i;
  u8 *effectFlags;
  o->f[slotIndex] = (u32) srcColors;
  effectFlags = D_02006950;
  if (effectFlags[8] != 0)
  {
    for (i = 0; i < 16; i++)
      transformed[i] = sub_08008EC0(srcColors[i]);
    D_040000D4[0] = (u32) transformed;
    D_040000D4[1] = (*((u32 *) (o8 + 0x110))) + (slotIndex << 5);
  }
  else if (effectFlags[9] != 0)
  {
    for (i = 0; i < 16; i++)
      transformed[i] = sub_08008F1C(srcColors[i]);
    D_040000D4[0] = (u32) transformed;
    D_040000D4[1] = (*((u32 *) (o8 + 0x110))) + (slotIndex << 5);
  }
  else if (effectFlags[0xA] != 0)
  {
    for (i = 0; i < 16; i++)
      transformed[i] = sub_08008F80(srcColors[i]);
    D_040000D4[0] = (u32) transformed;
    D_040000D4[1] = (*((u32 *) (o8 + 0x110))) + (slotIndex << 5);
  }
  else
  {
    D_040000D4[0] = (u32) srcColors;
    D_040000D4[1] = (*((u32 *) (o8 + 0x110))) + (slotIndex << 5);
  }
  D_040000D4[2] = 0x80000010;
  return D_040000D4[2];
}

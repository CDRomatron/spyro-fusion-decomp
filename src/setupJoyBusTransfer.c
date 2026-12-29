#define IO28 (*(volatile u16 *)0x04000128)
#define IO2A (*(volatile u16 *)0x0400012A)
#define IO34 (*(volatile u16 *)0x04000134)
static inline void Reset_(u8 *o)
{
  s32 z = 0;
  o[0x1E] = z;
  o[0x18] = z;
  o[0x1D] = z;
  o[0x4A] = 0x0F;
  o[0x48] = z;
  *((u16 *) (o + 0x16)) = z;
  IO34 = z;
  IO28 = 0x2003;
  IO2A = z;
}

/**
 * Validates and sets up a JOY Bus send by storing the start/end buffer pointers and encoded control
 * byte, or resets the JOY Bus registers and transfer state when the object is not ready or the
 * transfer size is invalid.
 */
void setupJoyBusTransfer(u8 *o, s32 a1, s32 a2, u8 a3, u8 a4)
{
  s32 x = 0;
  if (o[0x18] != 0 || o[0x1E] == 0 || o[0x4A] != 0)
  {
    Reset_(o);
    return;
  }
  *((s32 *) (o + 0x20)) = a1;
  a2 = (a2 + 0xF) & ~0xF;
  if ((u32) (a2 - 0x100) > 0x3FF00)
  {
    Reset_(o);
    return;
  }
  *((s32 *) (o + 0x24)) = a1 + a2;
  switch (((a4 * 0x1000000) + 0x04000000) >> 24)
  {
    case 0: case 1: case 2: case 3:
      x = (a3 << 3) | (3 - ((a4 * 0x1000000) >> 24));
      break;
    case 4:
      x = a3 | 0x38;
      break;
    case 5: case 6: case 7: case 8:
      x = (a3 << 3) | (((a4 * 0x1000000) >> 24) - 1);
      break;
  }
  o[0x1C] = ((x & 0x3F) << 1) | 0x81;
  o[0x18] = 0xD0;
}

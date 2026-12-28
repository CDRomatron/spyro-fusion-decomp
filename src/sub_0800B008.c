#define DmaSet3(src, dest, control) { vu32 *dmaRegs = (vu32 *)0x040000D4; dmaRegs[0] = (u32)(src); dmaRegs[1] = (u32)(dest); dmaRegs[2] = (u32)(control); dmaRegs[2]; }
typedef struct 
{
  u8 pad0[0x10];
  u16 width;
  u16 height;
  u8 pad14[0xA8 - 0x14];
  u16 *pixels;
  u32 padAC;
  s32 stride;
  u16 palette[0x100];
} Bitmap;
void sub_0800B008(Bitmap *b, void *pal, u16 *dst, u32 pitch)
{
  u32 step = pitch / 2;
  u16 *src = b->pixels;
  u32 i;
  for (i = 0; i < b->height; i++)
  {
    DmaSet3(src, dst, 0x80000000 | (b->width >> 1));
 { src += b->stride; /*__repair_update_run*/do { dst += step; } while (0); }
  }

  DmaSet3(b->palette, pal, 0x80000100);
}

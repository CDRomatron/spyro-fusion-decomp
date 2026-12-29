extern s32 D_02006998; extern void selectEepromSize(u32);
void sub_0800A914(s32 arg0) { s32 t = arg0; s32 *pd = &D_02006998; s32 y; if (t < 0) arg0 += 0x3F; *pd = arg0 >> 6; y = t; if (y < 0) y += 0x3FF; selectEepromSize((u32)(y << 6) >> 16); }

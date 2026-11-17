void sub_0800B008(u8 *o, void *pal, u16 *dst, u32 pitch)
{
    u32 step = pitch / 2;
    u16 *src = *(u16 **)(o + 0xA8);
    u32 i;
    vu32 *dma;
    for (i = 0; i < *(vu16 *)(o + 0x12); i++) {
        dma = (vu32 *)0x040000D4;
        dma[0] = (u32)src;
        dma[1] = (u32)dst;
        dma[2] = (*(vu16 *)(o + 0x10) >> 1) | 0x80000000;
        dma[2];
        src += *(s32 *)(o + 0xB0);
        dst += step;
    }
    dma = (vu32 *)0x040000D4;
    dma[0] = (u32)(o + 0xB4);
    dma[1] = (u32)pal;
    dma[2] = 0x80000100;
    dma[2];
}

extern void sub_08018884(void *o);
void sub_08022EB4(u8 *o)
{
    vu32 *dma = (vu32 *)0x040000D4;
    dma[0] = (u32)(o + 0x88);
    dma[1] = *(u32 *)(o + 0x70);
    dma[2] = 0x84000004;
    dma[2];
    sub_08018884(o);
}

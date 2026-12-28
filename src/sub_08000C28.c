struct DmaObj { s32 f0; void *dest; s32 f8; u8 data[1]; };
void sub_08000C28(struct DmaObj *o) {
    vu32 *dma = (vu32 *)0x040000B0;
    dma[0] = (u32)o->data;
    dma[1] = (u32)o->dest;
    dma[2] = 0xA2600001;
    dma[2];
}

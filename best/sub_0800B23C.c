extern u8 D_02009644[];
u8 *sub_0800AEF8(u8 *);
u32 sub_0800AEF4(u8 *);
u32 sub_0800AEF0(u8 *);
void sub_0801B98C(u8 *, u8 *, s32, s32);

typedef struct {
    u32 pad0;
    u16 *dst;
    u16 *src;
    s32 stride;
    u32 pad10[2];
    u8 sub[1];
} Blit;

void sub_0800B23C(Blit *b) {
    u32 i;
    u32 size, rows;
    u16 *src, *dst;
    s32 stride;
    sub_0801B98C(D_02009644, sub_0800AEF8(b->sub), 0, 0x10);
    size = sub_0800AEF4(b->sub);
    rows = sub_0800AEF0(b->sub);
    stride = b->stride;
    src = b->src;
    dst = b->dst;
    for (i = 0; i < rows; i++) {
        vu32 *dma = (vu32 *)0x040000D4;
        dma[0] = (u32)src;
        dma[1] = (u32)dst;
        dma[2] = (size >> 1) | 0x80000000;
        dma[2];
        src += stride;
        dst += stride;
    }
}

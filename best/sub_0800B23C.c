extern u8 D_02009644[];
u8 *sub_0800AEF8(u8 *);
u32 sub_0800AEF4(u8 *);
u32 sub_0800AEF0(u8 *);
void sub_0801B98C(u8 *, u8 *, s32, s32);
typedef struct { u32 pad0; u16 *dst; u16 *src; s32 stride; u32 pad10[2]; u8 sub[1]; } Blit;

#define STEP() do { dma[0]=(u32)src; dma[1]=(u32)dst; dma[2]=ctrl; dma[2]; src=(u16*)((u8*)src+step); dst=(u16*)((u8*)dst+step); i++; } while(0)

void sub_0800B23C(Blit *b) {
    u32 i, ctrl, size, rows;
    s32 rem, step;
    u16 *src, *dst;
    s32 stride;
    vu32 *dma;
    sub_0801B98C(D_02009644, sub_0800AEF8(b->sub), 0, 0x10);
    size = sub_0800AEF4(b->sub);
    rows = sub_0800AEF0(b->sub);
    stride = b->stride;
    src = b->src;
    dst = b->dst;
    i = 0;
    if (i >= rows) goto end;
    dma = (vu32 *)0x040000D4;
    ctrl = (size >> 1) | 0x80000000;
    step = stride * 2;
    rem = rows & 3;
    if (rows == 0) goto end;
    if (rem == 0) goto loop4;
    if (rem <= 1) goto peel1;
    if (rem <= 2) goto peel2;
    STEP();
peel2:
    STEP();
peel1:
    STEP();
    if (i >= rows) goto end;
loop4:
    STEP(); STEP(); STEP(); STEP();
    if (i < rows) goto loop4;
end:
}

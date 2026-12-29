extern u8 gBgPaletteCache[];
u8 *sub_0800AEF8(u8 *);
u32 sub_0800AEF4(u8 *);
u32 sub_0800AEF0(u8 *);
void loadPaletteRangeToCache(u8 *, u8 *, s32, s32);
typedef struct { u32 pad0; u8 *dst; u8 *src; s32 stride; u32 pad10[2]; u8 sub[1]; } Blit;

#define STEP(a) dma[0] = (u32)src; dma[1] = (u32)dst; dma[2] = ctrl; dma[2]; src += a; dst += step;

/** Blits image rows to a destination using DMA3, after loading the source palette to cache. */
void dmaBlitRows(Blit *blit) {
    u8 *base = gBgPaletteCache;
    u32 rowSize, rowCount, rowCountTmp;
    s32 stride, step, step2, rem;
    u8 *src, *dst;
    vu32 *dma;
    u32 ctrl;
    loadPaletteRangeToCache(base, sub_0800AEF8(blit->sub), 0, 0x10);
    do { do { rowSize = sub_0800AEF4(blit->sub); } while (0); } while (0);
    do { do { rowCountTmp = sub_0800AEF0(blit->sub); } while (0); } while (0);
    do { stride = blit->stride; } while (0);
    rowCount = rowCountTmp;
    do { do { src = blit->src; } while (0); } while (0);
    do { do { dst = blit->dst; } while (0); } while (0);
    {
        u32 i = 0;
        if (i >= rowCount) return;
        dma = (vu32 *)0x040000D4;
        ctrl = (rowSize >> 1) | 0x80000000;
        step = stride * 2;
        step2 = step;
        rem = rowCount & 3;
        if ((s32)rowCount <= 0) goto peel1;
        if (rem == 0) goto loop;
        if (rem <= 1) goto peel1;
        if (rem <= 2) goto peel2;
        STEP(step)
        i = 1;
peel2:
        STEP(step)
        i++;
peel1:
        STEP(step2)
        i++;
        if (i >= rowCount) return;
loop:
        STEP(step2)
        STEP(step2)
        STEP(step2)
        STEP(step2)
        i += 4;
        if (i < rowCount) goto loop;
    }
}

extern u8 gBgPaletteCache[];
u8 *sub_0800AEF8(u8 *);
u32 sub_0800AEF4(u8 *);
u32 sub_0800AEF0(u8 *);
void loadPaletteRangeToCache(u8 *, u8 *, s32, s32);
typedef struct { u32 pad0; u8 *dst; u8 *src; s32 stride; u32 pad10[2]; u8 sub[1]; } Blit;

#define STEP(a) dma[0] = (u32)src; dma[1] = (u32)dst; dma[2] = ctrl; dma[2]; src += a; dst += step;

void sub_0800B23C(Blit *b) {
    u8 *base = gBgPaletteCache;
    u32 size, rows, r0;
    s32 stride, step, step2, rem;
    u8 *src, *dst;
    vu32 *dma;
    u32 ctrl;
    loadPaletteRangeToCache(base, sub_0800AEF8(b->sub), 0, 0x10);
    do { do { size = sub_0800AEF4(b->sub); } while (0); } while (0);
    do { do { r0 = sub_0800AEF0(b->sub); } while (0); } while (0);
    do { stride = b->stride; } while (0);
    rows = r0;
    do { do { src = b->src; } while (0); } while (0);
    do { do { dst = b->dst; } while (0); } while (0);
    {
        u32 i = 0;
        if (i >= rows) return;
        dma = (vu32 *)0x040000D4;
        ctrl = (size >> 1) | 0x80000000;
        step = stride * 2;
        step2 = step;
        rem = rows & 3;
        if ((s32)rows <= 0) goto peel1;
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
        if (i >= rows) return;
loop:
        STEP(step2)
        STEP(step2)
        STEP(step2)
        STEP(step2)
        i += 4;
        if (i < rows) goto loop;
    }
}

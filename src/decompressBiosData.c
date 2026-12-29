void biosDiff16bitUnFilter(void *src, void *dst);
void biosDiff8bitUnFilterVram(void *src, void *dst);
void biosDiff8bitUnFilterWram(void *src, void *dst);
void biosHuffUnComp(void *src, void *dst);
void biosLZ77UnCompVram(void *src, void *dst);
void biosLZ77UnCompWram(void *src, void *dst);
void biosRLUnCompVram(void *src, void *dst);
void biosRLUnCompWram(void *src, void *dst);

static inline s32 IsVram(void *d) {
    s32 r = 0;
    if ((u32)d > 0x03007FFF) r = 1;
    return r;
}

/**
 * Decompresses BIOS-compressed data from src to dst, dispatching by the header's
 * compression type and whether dst is in VRAM (selecting 16-bit write variants).
 */
void decompressBiosData(void *dst, u32 *src) {
    u32 *header = src;
    s32 vram = IsVram(dst);
    switch ((*header << 24) >> 28) {
    case 0: {
        vu32 *dma = (vu32 *)0x040000D4;
        dma[0] = (u32)(src + 1);
        dma[1] = (u32)dst;
        dma[2] = (((*header >> 8) - 4) >> 2) | 0x84000000;
        dma[2];
        break;
    }
    case 1:
        if (vram) biosLZ77UnCompVram(src, dst); else biosLZ77UnCompWram(src, dst);
        break;
    case 2:
        biosHuffUnComp(src, dst);
        break;
    case 3:
        if (vram) biosRLUnCompVram(src, dst); else biosRLUnCompWram(src, dst);
        break;
    case 8:
        if ((*header << 28) >> 28 == 2) biosDiff16bitUnFilter(src, dst);
        else if (vram) biosDiff8bitUnFilterVram(src, dst);
        else biosDiff8bitUnFilterWram(src, dst);
        break;
    }
}

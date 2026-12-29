typedef struct { u32 sub:4; u32 type:4; u32 size:24; } CompHdr;
extern void sub_0803B2FC(void *, void *);
extern void sub_0803B300(void *, void *);
extern void sub_0803B304(void *, void *);
extern void sub_0803B30C(void *, void *);
extern void sub_0803B310(void *, void *);
extern void sub_0803B314(void *, void *);
extern void sub_0803B324(void *, void *);
extern void sub_0803B328(void *, void *);

static inline u32 IsHi(void *d) { return (u32)d > 0x03007FFF; }

/**
 * Decompresses data from src to dst using the format encoded in the compression header.
 * Selects the copy/decompression routine by header type and whether dst is outside IWRAM.
 */
void decompressData(void *dst, void *src)
{
    CompHdr *header = src;
    u32 vram = IsHi(dst);
    switch (header->type) {
    case 0: {
        vu32 *dma = (vu32 *)0x040000D4;
        dma[0] = (u32)src + 4;
        dma[1] = (u32)dst;
        dma[2] = 0x84000000 | ((u32)(header->size - 4) >> 2);
        dma[2];
        break;
    }
    case 1:
        if (vram)
            sub_0803B310(src, dst);
        else
            sub_0803B314(src, dst);
        break;
    case 2:
        sub_0803B30C(src, dst);
        break;
    case 3:
        if (vram)
            sub_0803B324(src, dst);
        else
            sub_0803B328(src, dst);
        break;
    case 8:
        if (header->sub == 2)
            sub_0803B2FC(src, dst);
        else if (vram)
            sub_0803B300(src, dst);
        else
            sub_0803B304(src, dst);
        break;
    }
}

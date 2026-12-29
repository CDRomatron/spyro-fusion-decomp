void sub_08F7615C(void *src, void *dst);
void sub_08F76160(void *src, void *dst);
void sub_08F76164(void *src, void *dst);
void sub_08F76168(void *src, void *dst);
void sub_08F7616C(void *src, void *dst);
void sub_08F76170(void *src, void *dst);
void sub_08F76178(void *src, void *dst);
void sub_08F7617C(void *src, void *dst);

static inline s32 IsVram(void *d)
{
    s32 r = 0;
    if ((u32)d > 0x03007FFF)
        r = 1;
    return r;
}

/**
 * Unpacks asset data to a destination buffer, choosing the transfer/decompression routine from
 * the source header type and whether the destination is in VRAM.
 */
void unpackCompressedData(void *dst, u32 *src)
{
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
        if (vram)
            sub_08F7616C(src, dst);
        else
            sub_08F76170(src, dst);
        break;
    case 2:
        sub_08F76168(src, dst);
        break;
    case 3:
        if (vram)
            sub_08F76178(src, dst);
        else
            sub_08F7617C(src, dst);
        break;
    case 8:
        if ((*header << 28) >> 28 == 2)
            sub_08F7615C(src, dst);
        else if (vram)
            sub_08F76160(src, dst);
        else
            sub_08F76164(src, dst);
        break;
    }
}

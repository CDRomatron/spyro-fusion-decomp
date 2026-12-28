typedef struct {
    u8 pad0[0x10];
    u16 width;
    u16 height;
    u8 pad14[0xA8 - 0x14];
    u32 dest;
    s32 stride;
} RleImg;

typedef struct {
    const void *src;
    void *dst;
    u32 cnt;
} DmaRegs;

#define DMA3 ((volatile DmaRegs *)0x040000D4)

void sub_08FB4B18(RleImg *img, s8 *src) {
    u8 buf[img->width];
    u32 dest = img->dest;
    u32 y;

    for (y = 0; y < img->height; y++) {
        u8 *d;
        s32 n;
        src++;
        d = buf;
        n = img->width;
        while (n != 0) {
            s32 c = *src++;
            if (c < 0) {
                n += c;
                do {
                    *d++ = *src++;
                } while (++c != 0);
            } else {
                u8 v = *src++;
                n -= c;
                while (c != 0) {
                    c--;
                    *d++ = v;
                }
            }
        }
        DMA3->src = buf;
        DMA3->dst = (void *)dest;
        DMA3->cnt = (img->width >> 1) | 0x80000000;
        DMA3->cnt;
        dest += img->stride;
    }
}

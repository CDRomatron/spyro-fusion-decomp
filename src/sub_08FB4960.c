typedef struct { u8 pad[0xA8]; u8 *base; u8 padAC[4]; s32 stride; } Layer;
typedef struct { vu32 src; vu32 dst; vu32 cnt; } Dma;
#define DMA3 ((Dma *)0x040000D4)

void sub_08FB4960(Layer *l, u16 *src)
{
    vu16 v;
    s32 row = 0;
    u32 n = *src++;
    while (n != 0) {
        u32 c;
        u32 k;
        u8 *dst;
        for (;;) {
            u32 t;
            c = *src++;
            t = c & 0xC000;
            if (t == 0xC000) {
                t = (c ^ 0xFFFF) + 1;
                row += t;
                continue;
            }
            if (t == 0)
                break;
        }
        dst = l->base + row * l->stride * 2;
        for (k = c; k != 0; k--) {
            u32 len = *src++;
            dst += len & 0xFE;
            len >>= 8;
            if (len & 0x80) {
                v = *src++;
                DMA3->src = (u32)&v;
                len = 0x100 - len;
                DMA3->dst = (u32)dst;
                DMA3->cnt = len | 0x81000000;
                DMA3->cnt;
            } else {
                DMA3->src = (u32)src;
                DMA3->dst = (u32)dst;
                DMA3->cnt = len | 0x80000000;
                src += len;
                DMA3->cnt;
            }
            dst += len * 2;
        }
        row++;
        n--;
    }
}

typedef struct { u8 pad[0xA8]; u8 *base; u8 padAC[4]; s32 stride; } Layer;
typedef struct { vu32 src; vu32 dst; vu32 cnt; } Dma;
#define DMA3 ((Dma *)0x040000D4)

/**
 * Decompresses an RLE-encoded image stream onto a layer/bitmap.
 * Control words skip rows (0xC000), and data runs are copied or filled via DMA3.
 */
void decompressRleToLayer(Layer *layer, u16 *src)
{
    vu16 fillValue;
    s32 row = 0;
    u32 remaining = *src++;
    while (remaining != 0) {
        u32 control;
        u32 runsLeft;
        u8 *dst;
        for (;;) {
            u32 type;
            control = *src++;
            type = control & 0xC000;
            if (type == 0xC000) {
                type = (control ^ 0xFFFF) + 1;
                row += type;
                continue;
            }
            if (type == 0)
                break;
        }
        dst = layer->base + row * layer->stride * 2;
        for (runsLeft = control; runsLeft != 0; runsLeft--) {
            u32 len = *src++;
            dst += len & 0xFE;
            len >>= 8;
            if (len & 0x80) {
                fillValue = *src++;
                DMA3->src = (u32)&fillValue;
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
        remaining--;
    }
}

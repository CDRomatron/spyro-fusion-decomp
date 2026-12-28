struct Dma { const void *src; void *dst; u32 cnt; };
struct RleSet { u16 **data; u32 unk4; u32 total; };
union RleHdr { u16 raw; struct { u16 count:14; u16 type:2; } b; };
#define DMA3 ((volatile struct Dma *)0x040000D4)

void sub_08FB488C(struct RleSet *set, s32 idx, u16 *dst) {
    u32 pos = 0;
    u16 *src = set->data[idx];
    union RleHdr hdr;

    while (pos != set->total) {
        hdr.raw = *src++;
        switch (hdr.b.type) {
        case 3:
            DMA3->src = src;
            DMA3->dst = dst + pos;
            DMA3->cnt = hdr.b.count | 0x80000000;
            pos += hdr.b.count;
            DMA3->cnt;
            src += hdr.b.count;
            break;
        case 2: {
            vu16 fill = *src++;
            DMA3->src = (void *)&fill;
            DMA3->dst = dst + pos;
            DMA3->cnt = hdr.b.count | 0x81000000;
            pos += hdr.b.count;
            DMA3->cnt;
            break;
        }
        }
    }
}

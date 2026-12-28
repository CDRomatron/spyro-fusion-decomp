/* identical to sub_08031B80 (matched), with its names changed by decompdecomp */
typedef struct HeapBlock {
    s32 size;
    s32 used;
    struct Heap *owner;
    struct Heap *owner2;
} HeapBlock;

typedef struct Heap {
    s32 a;
    s32 b;
    HeapBlock *c;
    HeapBlock *d;
    HeapBlock *e;
} Heap;

typedef struct { const void *src; void *dst; u32 cnt; } DmaRegs;

static inline HeapBlock *HeapInit(Heap *h, u32 size, s32 zero) {
    HeapBlock *blk = (HeapBlock *)(h + 1);
    h->a = zero;
    h->b = 1;
    h->c = blk;
    h->d = blk;
    h->e = blk;
    blk->size = size - 0x14;
    blk->used = zero;
    return blk;
}

void sub_08F8D204(s32 flags, Heap *h, u32 size) {
    s32 zero;
    HeapBlock *blk;
    volatile DmaRegs *dma;

    zero = 0;
    dma = (volatile DmaRegs *)0x040000D4;
    dma->src = &zero;
    dma->dst = h;
    dma->cnt = (size >> 2) | 0x85000000;
    dma->cnt;
    if (flags & 2) {
        *(Heap **)0x03000DE0 = h;
        blk = HeapInit(h, size, 0);
    } else {
        *(Heap **)0x03000DE4 = h;
        blk = HeapInit(h, size, 0);
    }
    blk->owner = h;
    blk->owner2 = h;
}

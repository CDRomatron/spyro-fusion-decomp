/* identical to queueObjTileUpload (matched), with its names changed by decompdecomp */
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} QEntry;

typedef struct {
    s32 base;
    s32 shift;
    s32 unk8;
    s32 max;
    s32 pos;
    s32 *tags;
    QEntry q[128];
    s32 count;
} Alloc;

static inline void Enqueue(Alloc *o, s32 a, s32 b, s32 c) {
    s32 *cnt = &o->count;
    s32 n = *cnt;
    if (n <= 0x7F) {
        QEntry *e = &o->q[n];
        *cnt = n + 1;
        e->a = a;
        e->b = b;
        e->c = c;
    }
}

void sub_08F6D204(Alloc *o, s32 tag, s32 size) {
    vu32 zero;
    s32 n;
    s32 *tags;
    s32 pos;

    if (size == 0)
        return;
    n = (size + (1 << o->shift) - 1) >> o->shift;
    if (o->pos + n >= o->max)
        return;
    tags = o->tags;
    if (tag != tags[o->pos]) {
        vu32 *dma;
        s32 addr, bytes;
        zero = 0;
        dma = (vu32 *)0x040000D4;
        dma[0] = (u32)&zero;
        dma[1] = (u32)&tags[o->pos];
        dma[2] = 0x85000000 | n;
        dma[2];
        pos = o->pos;
        tags[pos] = tag;
        addr = ((pos << o->shift) << 5) + o->base;
        bytes = size << 5;
        Enqueue(o, tag, addr, bytes);
    }
    o->pos += n;
}

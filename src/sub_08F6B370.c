typedef struct MemBlk {
    s32 size;
    s32 used;
    struct MemBlk *next;
    struct MemBlk *prev;
} MemBlk;
typedef struct Heap {
    u8 pad[0x10];
    MemBlk *rover;
} Heap;
extern u32 D_030010B8;
extern u32 D_030010BC;

void sub_08F6B370(void *p)
{
    Heap *h;
    MemBlk *b;
    MemBlk *o;

    if (p == NULL)
        return;
    if ((u32)p >= D_030010B8)
        h = (Heap *)D_030010B8;
    else
        h = (Heap *)D_030010BC;
    b = (MemBlk *)((u8 *)p - 0x10);
    b->used = 0;
    o = b->prev;
    if (o->used == 0) {
        o->size += b->size;
        o->next = b->next;
        o->next->prev = o;
        if (b == h->rover)
            h->rover = o;
        b = o;
    }
    o = b->next;
    if (o->used == 0) {
        b->size += o->size;
        b->next = o->next;
        b->next->prev = b;
        if (o == h->rover)
            h->rover = b;
    }
}

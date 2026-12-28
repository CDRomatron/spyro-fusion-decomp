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
extern Heap *D_03000DE0;
extern Heap *D_03000DE4;

void sub_08F8D19C(void *p)
{
    Heap *h;
    MemBlk *b;
    MemBlk *o;

    if (p == NULL)
        return;
    if ((u32)p >= (u32)D_03000DE0)
        h = D_03000DE0;
    else
        h = D_03000DE4;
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

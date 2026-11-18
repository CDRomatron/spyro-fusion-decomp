/* identical to sub_08031A60 (matched), with its names changed by decompdecomp */
struct Blk319 { u32 size; u32 flags; struct Blk319 *next; struct Blk319 *prev; };
struct Heap319 { u8 pad[0x10]; struct Blk319 *first; };
extern u8 *D_02007204;
void *sub_08F8D140(s32 size) {
    struct Heap319 *h = (struct Heap319 *)D_02007204;
    u32 aligned = (size + 0x13) & ~3;
    struct Blk319 *b, *last, *nb;
    b = h->first;
    last = b->prev;
    while (b->flags != 0 || b->size < aligned) {
        if (b == last) return NULL;
        b = b->next;
    }
    {
        u32 rem = b->size - aligned;
        if (rem > 0x40) {
            nb = (struct Blk319 *)((u8 *)b + aligned);
            nb->size = rem;
            nb->flags = 0;
            nb->prev = b;
            nb->next = b->next;
            nb->next->prev = nb;
            b->next = nb;
            b->size = aligned;
        }
        b->flags = 2;
        h->first = b->next;
        return (u8 *)b + 0x10;
    }
}

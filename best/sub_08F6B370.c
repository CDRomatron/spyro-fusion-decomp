struct Blk370 { s32 size, flags; struct Blk370 *next, *prev; };
struct Heap370 { u8 pad[0x10]; struct Blk370 *first; };
extern u32 D_030010B8;
extern u32 D_030010BC;
void sub_08F6B370(u32 p) {
    if (p != 0) {
        u32 lim = D_030010B8;
        struct Heap370 *h;
        struct Blk370 *b, *nb;
        if (p >= lim) h = (struct Heap370 *)lim;
        else h = (struct Heap370 *)D_030010BC;
        b = (struct Blk370 *)(p - 0x10);
        b->flags = 0;
        nb = b->prev;
        if (nb->flags == 0) {
            nb->size += b->size;
            nb->next = b->next;
            nb->next->prev = nb;
            if (b == h->first) h->first = nb;
            b = nb;
        }
        nb = b->next;
        if (nb->flags == 0) {
            b->size += nb->size;
            b->next = nb->next;
            b->next->prev = b;
            if (nb == h->first) h->first = b;
        }
    }
}

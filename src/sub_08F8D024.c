extern u8 D_0300071C[];
void sub_08F8D024(u8 *o) {
    *(u32 *)(o + 0) = (u32)D_0300071C;
    *(u8 *)(o + 4) = 0;
}

struct Blk319 { u32 size; u32 flags; struct Blk319 *next; struct Blk319 *prev; };
struct Heap319 { u8 pad[0x10]; struct Blk319 *first; };
extern struct Heap319 *D_03000DE4;
void *sub_08F8D140(s32 size) {
    struct Heap319 *h = D_03000DE4;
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

void sub_08F8D2BC(void *arg0) {
    s32 n = *(s32 *)((u8 *)arg0 + 4);
    s32 i;
    s32 *p;
    *(s32 *)((u8 *)arg0 + 8) = n;
    for (i = 0; i < *(s32 *)((u8 *)arg0 + 4); i++) {
        p = *(s32 **)arg0;
        p[i] = i;
    }
}

struct Holder17A3C { void *p; };
void sub_08F98198(void *);
void sub_08F98188(void *);
void sub_08F8D2D8(struct Holder17A3C *o, s32 flags) {
    if (o->p) sub_08F98198(o->p);
    if (flags & 1) sub_08F98188(o);
}
